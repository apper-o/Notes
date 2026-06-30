Strategia ta zakłada porzucenie prewencyjnego blokowania żądań. System pozwala procesom swobodnie rywalizować o zasoby, a równolegle uruchamia procedury skanujące stan układu w celu detekcji i ewentualnego siłowego rozerwania martwego punktu.
### Wyzwalacze algorytmu detekcji
Kluczowym problemem jest narzut wydajnościowy związany ze skanowaniem macierzy stanu. W praktyce algorytm uruchamia się w jednym z trzech przypadków:
- **Przy każdym zablokowaniu:** Zawsze, gdy proces zgłasza żądanie, które nie może być zaspokojone natychmiast. Gwarantuje najszybszą reakcję kosztem ogromnego obciążenia CPU.
- **Okresowo:** W stałych, zdefiniowanych interwałach czasowych.
- **Spadek utylizacji CPU:** Gdy wskaźnik wykorzystania procesora spada poniżej ustalonego progu (np. 40%). Stanowi to silną heurystykę wskazującą, że duża grupa procesów utknęła w cyklu oczekiwania na zasoby wejścia/wyjścia.
### Algorytm wykrywania zakleszczeń
Algorytm posiada strukturę grafową zbliżoną do Algorytmu Bankiera, jednak nie wymaga znajomości _a priori_ maksymalnego zapotrzebowania procesów. Operuje wyłącznie na **bieżących żądaniach**.
### Struktury danych:
- `Dostepne`: Pula aktualnie wolnych zasobów.
- `Przydzielone`: Macierz zasobów aktualnie przetrzymywanych przez procesy.
- `Zamowienia`: Macierz **bieżących żądań** procesów (wektory zasobów, na które procesy aktualnie czekają w kolejce).
### Kroki algorytmu:

1. **Inicjalizacja środowiska roboczego:** * Wektor `Roboczy` inicjalizuje się wartościami wektora `Dostepne`.
    - Dla każdego procesu określa się początkowy stan logiczny `SkonczylSie`. Procesy, które w danej chwili nie przetrzymują **żadnych** zasobów (`Przydzielone[p] == 0`), otrzymują wartość `true`. Nie biorą one udziału w zakleszczeniu, ponieważ nie posiadają niczego, co mogłoby blokować inne procesy.
2. **Wyszukiwanie węzła:** System poszukuje procesu `p`, dla którego spełniona jest koniunkcja:
    - `SkonczylSie[p] == false` (proces posiada zasoby i jeszcze nie został przetworzony przez algorytm).
    - `Zamowienia[p] <= Roboczy` (bieżące, zablokowane żądanie procesu może zostać w pełni zaspokojone z aktualnie wolnej puli).
3. **Optymistyczna symulacja:** Jeśli taki proces istnieje, algorytm przyjmuje **optymistyczne założenie**: po otrzymaniu brakujących zasobów proces pomyślnie zakończy pracę i zwróci wszystkie trzymane zasoby do wspólnej puli.
    - `Roboczy = Roboczy + Przydzielone[p]`
    - `SkonczylSie[p] = true`
    - Algorytm wraca do kroku 2 i powtarza wyszukiwanie w oparciu o powiększoną pulę `Roboczy`.
4. **Weryfikacja:** Pętla kończy się, gdy zbiór kandydatów z kroku 2 jest pusty. Jeśli po zakończeniu iteracji w tablicy `SkonczylSie` istnieje jakikolwiek indeks `p` o wartości `false`, system znajduje się w stanie **zakleszczenia**. Zbiór procesów o wartości `false` stanowi zamknięty cykl martwego punktu.

```C#
#define N 5 // Liczba procesów w systemie
#define M 3 // Liczba typów zasobów w systemie

// Główne struktury danych opisujące stan systemu
int dostepne[M];
int przydzielone[N][M];
int zamowienia[N][M]; // Macierz BIEŻĄCYCH żądań, nie maksymalnych

// Funkcja wykrywająca zakleszczenie. 
// Zwraca true, jeśli wykryto zakleszczenie, false w przeciwnym razie.
bool wykryjZakleszczenie() {
    int roboczy[M];
    bool skonczylSie[N];

    // --- KROK 1: Inicjalizacja środowiska roboczego ---
    
    // Wektor Roboczy inicjalizuje się wartościami wektora Dostepne
    for (int i = 0; i < M; i++) {
        roboczy[i] = dostepne[i];
    }

    // Określenie początkowego stanu logicznego SkonczylSie
    for (int p = 0; p < N; p++) {
        bool maZasoby = false;
        for (int i = 0; i < M; i++) {
            if (przydzielone[p][i] > 0) {
                maZasoby = true;
                break;
            }
        }
        // Jeśli proces nie ma żadnych zasobów (maZasoby == false), to SkonczylSie = true.
        // Nie zablokuje on innych procesów, więc z automatu go "skreślamy".
        skonczylSie[p] = !maZasoby; 
    }

    bool znaleziono_proces;

    // --- KROK 2 i 3: Wyszukiwanie węzła i optymistyczna symulacja ---
    do {
        znaleziono_proces = false;

        for (int p = 0; p < N; p++) {
            if (!skonczylSie[p]) { // Proces posiada zasoby i jeszcze go nie sprawdziliśmy
                
                // Sprawdzamy, czy jego ZAMÓWIENIE <= ROBOCZY
                bool mozna_zaspokoic = true;
                for (int i = 0; i < M; i++) {
                    if (zamowienia[p][i] > roboczy[i]) {
                        mozna_zaspokoic = false;
                        break; // Brakuje zasobów, przerywamy sprawdzanie tego procesu
                    }
                }

                // Optymistyczna symulacja - proces dostaje to, o co prosi i zwalnia to, co ma
                if (mozna_zaspokoic) {
                    for (int i = 0; i < M; i++) {
                        roboczy[i] += przydzielone[p][i];
                    }
                    skonczylSie[p] = true;
                    znaleziono_proces = true; // Flaga pozwala na kolejny obrót pętli 'do-while'
                }
            }
        }
    } while (znaleziono_proces); // Pętla kończy się, gdy nie znaleziono już żadnego procesu do zaspokojenia

    // --- KROK 4: Weryfikacja cyklu (martwego punktu) ---
    
    bool jestZakleszczenie = false;
    printf("\n--- Wynik analizy algorytmu detekcji ---\n");
    
    for (int p = 0; p < N; p++) {
        // Jeśli jakikolwiek proces ma status false, to system jest zakleszczony
        if (!skonczylSie[p]) {
            printf("Uwaga: Proces %d jest w stanie zakleszczenia!\n", p);
            jestZakleszczenie = true;
        }
    }

    if (!jestZakleszczenie) {
        printf("System działa prawidłowo. Brak zakleszczeń.\n");
    }

    return jestZakleszczenie;
}
```