### Uruchamianie nowych programów: Rodzina funkcji `exec`
Funkcje z rodziny `exec` służą do uruchamiania nowych programów wewnątrz już istniejącego procesu. Wywołanie tej funkcji powoduje całkowite **zastąpienie przestrzeni adresowej (kodu, danych, sterty i stosu)** aktualnie wykonywanego programu przez nowy program załadowany z pliku wykonywalnego. 
### Kluczowe właściwości i semantyka
- **Brak powrotu (No return):** Jest to najważniejsza cecha funkcji `exec`. Jeśli wywołanie zakończy się sukcesem, **nigdy nie nastąpi powrót z tej funkcji**. Wynika to z faktu, że program, w którym znajdowało się wywołanie, fizycznie przestaje istnieć w pamięci.
- **Zachowanie tożsamości:** Nowy program przejmuje identyfikator procesu (PID) po swoim poprzedniku. Z punktu widzenia systemu operacyjnego to wciąż ten sam proces, ale wykonujący zupełnie inny kod ("nowa dusza w starym ciele").
- **Obsługa błędów:** Funkcja zwraca wynik (zawsze `-1`) **tylko i wyłącznie w przypadku błędu** (np. braku pliku lub braku uprawnień do wykonania). Wtedy program wykonuje się dalej i może obsłużyć błąd.
- **Konwencja pierwszego argumentu:** Zgodnie z konwencją uniksową, zerowy argument (`argv[0]`) przekazywany do nowego programu powinien zawsze zawierać nazwę tego programu.
### Warianty funkcji `exec`
Rodzina składa się z sześciu głównych wariantów, które różnią się sposobem przekazywania argumentów oraz zachowaniem przy wyszukiwaniu pliku. Ich nazwy tworzy się poprzez dodanie odpowiednich sufiksów do bazy `exec`:
- **`execl` (list - lista):** Argumenty dla nowego programu przekazywane są jako zmienna liczba parametrów funkcji (lista w kodzie). Ostatni argument bezwzględnie musi wynosić `NULL`. Wymaga podania dokładnej ścieżki do pliku.
- **`execv` (vector - wektor):** Argumenty przekazywane są jako tablica wskaźników na napisy (`argv[]`). Ostatni element tablicy musi wynosić `NULL`. Wymaga dokładnej ścieżki.

**Rozszerzenia (sufiksy):**
- **Sufiks `p` (`execlp`, `execvp`):** Włącza wyszukiwanie ścieżki (_path_). Jeśli podana nazwa pliku nie zawiera ukośnika (nie jest ścieżką absolutną ani względną), system operacyjny automatycznie przeszuka katalogi zdefiniowane w zmiennej środowiskowej `PATH`.
- **Sufiks `e` (`execle`, `execvpe`):** Pozwala na modyfikację środowiska (_environment_). Standardowo nowy program dziedziczy zmienne środowiskowe po procesie wywołującym. Wersje z `e` pozwalają programiście przekazać własną, dedykowaną tablicę wskaźników ze zmiennymi środowiskowymi (zakończoną `NULL`).
### Typowy wzorzec architektoniczny: `fork()` + `exec()`
Ponieważ wywołanie `exec` "zabija" oryginalny program, w praktyce inżynieryjnej rutynowo łączy się je z wywołaniem `fork()`:
1. Proces główny (np. powłoka `bash`) wywołuje `fork()`, tworząc swojego identycznego klona (potomka).
2. Proces potomny natychmiast wywołuje `exec(...)`, zastępując swój sklonowany kod nowym programem (np. poleceniem `ls`).
3. Proces główny nie ulega zniszczeniu – wywołuje `wait()` i bezpiecznie czeka na zakończenie działania nowego programu w procesie potomnym.

![[Screencast from 2026-06-04 20-24-37.webm]]
# Dlaczego Fork-Exec zamiast Spawn?

Rozdzielenie tworzenia procesu na `fork()` i `exec()` eliminuje potrzebę stosowania jednej, skomplikowanej funkcji typu `spawn()` (jak `CreateProcess` w Windowsie). Główną zaletą tej architektury jest **separacja konfiguracji środowiska od ładowania kodu**.

### 1. Problem konfiguracji "nowego" procesu
Nowo narodzony proces (czysta karta) nie wie, z jakimi uprawnieniami, w jakim katalogu czy z jakimi potokami/plikami ma pracować. 
- **W uniwersalnym `spawn()`:** Rodzic musi przekazać gigantyczną strukturę z dziesiątkami flag i parametrów (np. przekierowania I/O, zmienne środowiskowe, limity), co czyni funkcję potężną, ale skrajnie sztywną i podatną na modyfikacje API.
- **W `fork + exec`:** `fork()` tworzy żywy, niezależny proces potomny, który jest kopią rodzica. Potomek **sam, we własnym imieniu** modyfikuje swoje środowisko (np. podmienia deskryptory plików przez `dup2()`, obniża uprawnienia przez `setuid()`), a dopiero potem wywołuje `exec()`, który bezpowrotnie nadpisuje jego pamięć nowym programem. Nowy program dziedziczy już idealnie przygotowany kontekst.
### 2. Ortogonalność i elastyczność
Mechanizm realizuje zasadę podziału odpowiedzialności na niezależne klocki:
- `fork()` – odpowiada wyłącznie za mechanikę procesu (przydział PID, struktury w kernelu, topologia drzewa procesów).
- `exec()` – odpowiada wyłącznie za parsowanie pliku wykonywalnego i załadowanie nowego kodu do pamięci.
### 3. Brak narzutu wydajnościowego (Copy-on-Write)
Wbrew intuicji, `fork()` nie kopiuje fizycznej pamięci RAM rodzica. Dzięki **COW (Copy-on-Write)** powielane są jedynie tablice stron (wskaźniki). Jeśli potomek natychmiast wywoła `exec()`, stare mapowanie jest porzucane, a system operacyjny ładuje nowy program bez kosztownego overheadu związanego z duplikowaniem danych.