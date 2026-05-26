Algorytm unikania zakleszczeń stosowany w systemach operacyjnych posiadających wiele egzemplarzy zasobów tego samego typu. Opiera się na heurystyce finansowej: system (bankier) nigdy nie zatwierdzi operacji przydziału zasobów, jeśli mogłoby to uniemożliwić zaspokojenie maksymalnych, zadeklarowanych roszczeń wszystkich aktywnych procesów (klientów).

### Implementacja w C
```C#
#define N 5 // liczba procesów w systemie
#define M 3 // liczba typów zasobów w systemie

// Struktury śledzące stan systemu (dla uproszczenia jako zmienne globalne)
int dostepne[M];
int maksymalne[N][M];
int przydzielone[N][M];
int potrzebne[N][M];

// Funkcja symulująca i weryfikująca czy stan systemu jest bezpieczny
bool czyStanBezpieczny() {
    int roboczy[M];
    bool skonczylSie[N];

    // Krok 1: Inicjalizacja struktur roboczych
    for (int i = 0; i < M; i++) {
        roboczy[i] = dostepne[i];
    }
    for (int i = 0; i < N; i++) {
        skonczylSie[i] = false;
    }

    bool znaleziono_proces;
    
    // Krok 2 i 3: Szukanie procesu, który może się wykonać
    do {
        znaleziono_proces = false;

        for (int p = 0; p < N; p++) {
            if (!skonczylSie[p]) {
                
                // Sprawdzamy, czy wolne zasoby pokrywają potrzeby procesu
                bool mozna_zaspokoic = true;
                for (int i = 0; i < M; i++) {
                    if (potrzebne[p][i] > roboczy[i]) {
                        mozna_zaspokoic = false;
                        break; // Optymalizacja: zrywamy pętlę, jeśli brakuje choć jednego zasobu
                    }
                }

                // Jeśli proces może się wykonać, symulujemy zwrot jego zasobów
                if (mozna_zaspokoic) {
                    for (int i = 0; i < M; i++) {
                        roboczy[i] += przydzielone[p][i];
                    }
                    skonczylSie[p] = true;
                    znaleziono_proces = true;
                }
            }
        }
    } while (znaleziono_proces); // Powtarzamy, dopóki znajdujemy nowe procesy do zakończenia

    // Krok 4: Weryfikacja - czy wszystkie procesy mogły się zakończyć?
    for (int i = 0; i < N; i++) {
        if (!skonczylSie[i]) {
            return false; // Zaleziono proces, który utknął (stan zagrożenia)
        }
    }
    return true; // Wszystko się powiodło (stan bezpieczny)
}

// Procedura obsługi żądania zasobów przez konkretny proces
void zamowZasoby(int p, int zamowienie[M]) {
    
    // Weryfikacja 1: Czy proces nie żąda więcej, niż zadeklarował na początku?
    for (int i = 0; i < M; i++) {
        if (zamowienie[i] > potrzebne[p][i]) {
            printf("Błąd: Proces %d przekroczył swoje maksymalne roszczenia!\n", p);
            return;
        }
    }

    // Weryfikacja 2: Czy mamy fizycznie tyle wolnych zasobów w tej chwili?
    for (int i = 0; i < M; i++) {
        if (zamowienie[i] > dostepne[i]) {
            printf("Proces %d musi czekać - brak wystarczającej liczby wolnych zasobów.\n", p);
            // Tu można dodać mechanizm wstrzymania (np. sleep/wait/semafor)
            return; 
        }
    }

    // Symulacja alokacji - pożyczamy zasoby "na papierze"
    for (int i = 0; i < M; i++) {
        dostepne[i] -= zamowienie[i];
        przydzielone[p][i] += zamowienie[i];
        potrzebne[p][i] -= zamowienie[i];
    }

    // Sprawdzamy, czy ta symulacyjna pożyczka nie wpędziła nas w pułapkę
    if (czyStanBezpieczny()) {
        printf("Żądanie zatwierdzone. Zasoby przyznane procesowi %d.\n", p);
        // Stan bezpieczny: zmiany stają się faktem, pozwalamy procesowi działać
    } else {
        printf("Żądanie odrzucone. Ryzyko zakleszczenia w systemie.\n");
        
        // Stan zagrożenia: wycofujemy (Rollback) symulacyjną alokację
        for (int i = 0; i < M; i++) {
            dostepne[i] += zamowienie[i];
            przydzielone[p][i] -= zamowienie[i];
            potrzebne[p][i] += zamowienie[i];
        }
        
        printf("Proces %d zostaje zablokowany i musi oczekiwać na zwolnienie zasobów.\n", p);
        // Tu implementuje się fizyczne zablokowanie procesu w kolejce
    }
}
```

### Struktury danych i stałe systemu
Niech $n$ oznacza liczbę procesów, a $m$ liczbę typów zasobów w systemie. Stan układu opisują następujące wektory i macierze:
- `Dostepne` (wektor o długości $m$): Liczba aktualnie wolnych egzemplarzy każdego typu zasobu.
- `Maksymalne` (macierz $n \times m$): Zadeklarowana _a priori_ maksymalna liczba egzemplarzy zasobów potrzebnych procesom do ukończenia pracy.
- `Przydzielone` (macierz $n \times m$): Liczba egzemplarzy zasobów aktualnie wyłączonych z puli i przetrzymywanych przez procesy.
- `Potrzebne` (macierz $n \times m$): Różnica między maksymalnym zapotrzebowaniem a obecnym przydziałem. Obliczana jako:
    `Potrzebne[p, z] = Maksymalne[p, z] - Przydzielone[p, z]`
    
## 2. Algorytm weryfikacji stanu bezpiecznego
Mechanizm ten bada, czy bieżący (lub symulowany) stan systemu pozwala na wyznaczenie bezpiecznego ciągu procesów.
1. **Inicjalizacja:** Tworzony jest wektor `Roboczy` (kopia wektora `Dostepne`) oraz tablica logiczna `SkonczylSie` (zainicjalizowana wartościami `false` dla każdego procesu $p \in \{1, \dots, n\}$).
2. **Wyszukiwanie:** System szuka procesu $p$, który spełnia dwa warunki:
    - `SkonczylSie[p] == false` (proces jeszcze działa)
    - `Potrzebne[p] <= Roboczy` (zapotrzebowanie procesu można zaspokoić z aktualnie wolnej puli zasobów).
3. **Symulacja zakończenia:** Jeśli taki proces $p$ istnieje, symulujemy przydział, wykonanie i zwrot jego zasobów do wspólnej puli:
    - `Roboczy = Roboczy + Przydzielone[p]`
    - `SkonczylSie[p] = true`
    - Następuje powrót do kroku 2 i szukanie kolejnego procesu.
4. **Ocena:** Jeśli po zakończeniu pętli wszystkie elementy tablicy `SkonczylSie` mają wartość `true`, stan systemu jest **bezpieczny**. W przeciwnym razie jest to stan zagrożenia.

### Algorytm obsługi żądań (Zamawianie zasobów)
Gdy proces $p$ zgłasza zapotrzebowanie zdefiniowane wektorem `Zamowienie`, system weryfikuje je w sposób rygorystyczny:
1. **Weryfikacja deklaracji:** Sprawdzenie, czy `Zamowienie <= Potrzebne[p]`. Jeśli nie, system odrzuca żądanie (proces próbuje przekroczyć maksymalne zapotrzebowanie zadeklarowane przy uruchomieniu).
2. **Weryfikacja dostępności:** Sprawdzenie, czy `Zamowienie <= Dostepne`. Jeśli nie, proces musi zostać wstrzymany (brak wymaganej liczby wolnych egzemplarzy).
3. **Symulacja alokacji:** System tymczasowo modyfikuje struktury danych, udając, że zasoby zostały przydzielone:
    - `Dostepne = Dostepne - Zamowienie`
    - `Przydzielone[p] = Przydzielone[p] + Zamowienie`
        
    - `Potrzebne[p] = Potrzebne[p] - Zamowienie`
4. **Decyzja:** Na zmodyfikowanych strukturach uruchamiany jest **Algorytm weryfikacji stanu bezpiecznego** (z punktu 2).
    - **Stan bezpieczny:** Symulacja staje się faktem. Zasoby są realnie przydzielane procesowi $p$.
    - **Stan zagrożenia:** Symulacja jest wycofywana (struktury wracają do stanu wyjściowego), a proces $p$ zostaje zablokowany i musi oczekiwać na zwolnienie zasobów przez inne procesy.
