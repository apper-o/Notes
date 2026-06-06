### Zarządzanie potomkami: `wait()` i procesy Zombie
Aby zarządzać cyklem życia nowo utworzonych procesów, proces macierzysty wykorzystuje funkcję systemową `wait(int *status)`.
- **Działanie blokujące:** Wywołanie `wait()` usypia (wstrzymuje) proces macierzysty do momentu całkowitego zakończenia działania jednego z jego procesów potomnych.
- **Wynik działania:** 
	- Sukces: Funkcja zwraca PID zakończonego potomka i opcjonalnie zapisuje jego kod wyjścia pod wskazanym adresem `status` (można przekazać `NULL`, jeśli kod nie jest potrzebny).
    - Natychmiastowy powrót: Jeśli potomek zakończył działanie zanim rodzic wywołał `wait()` funkcja nie blokuje działania, lecz natychmiast zwraca wynik.
    - Błąd: Jeśli proces nie ma żadnych procesów potomnych, zwraca `-1` i ustawia `errno` na `ECHILD`.
### Zjawisko procesu Zombie
System operacyjny musi zachować kod zakończenia (exit status) procesu potomnego do czasu, aż proces macierzysty go odczyta (np. za pomocą `wait()`).
Jeśli potomek kończy działanie, a proces macierzysty nie wywołał jeszcze funkcji `wait()`, potomek przechodzi w stan **zombie**. Oznacza to, że proces zwolnił już swoje zasoby sprzętowe i pamięć operacyjną, ale jego wpis w tablicy procesów jądra (zawierający m.in. PID i kod wyjścia) wciąż istnieje.
Zaniedbanie wywoływania funkcji `wait()` przez procesy tworzące wiele potomków prowadzi do zaśmiecania tablicy procesów niepotrzebnymi wpisami zombie.
### Analiza Kodu 1: Różnicowanie logiki i synchronizacja (`wait`)
```C
#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main()
{
    pid_t pid = fork();
    if (pid == -1) {
        // Obsługa błędu
        fprintf(stderr, "Error in fork (%d; %s)\n", errno, strerror(errno));
        return 1;
    }
    else if (pid == 0) {
        // Logika procesu potomnego
        printf("Child: my pid is %d, my parent's pid is %d.\n", getpid(), getppid());
        printf("Child: fork returned %d.\n", pid);
    }
    else {
        // Logika procesu macierzystego
        printf("Parent: my pid is %d.\n", getpid());
        printf("Parent: fork returned %d.\n", pid);

        // Synchronizacja
        pid_t child_pid = wait(NULL);
        if (child_pid == -1) {
            fprintf(stderr, "Error in the first wait (%d; %s)\n", errno, strerror(errno));
            return 1;
        }
        child_pid = wait(NULL); // Celowy błąd
        if (child_pid == -1) {
            fprintf(stderr, "Error in the second wait (%d; %s)\n", errno, strerror(errno));
            return 1;
        }
    }
    return 0;
}
```

**Krok po kroku:**
1. **Rozwidlenie i ocena `pid`:** Wywoływany jest `fork()`. W zmiennej `pid` proces macierzysty otrzymuje identyfikator nowo utworzonego potomka (np. 15152), a potomek otrzymuje wartość 0.
2. **Wykonanie gałęzi `else if (pid == 0)`:** Wchodzi do niej wyłącznie proces potomny.
    - Wypisuje swój własny identyfikator (`getpid()`) oraz identyfikator swojego rodzica, używając funkcji `getppid()`.
    - Wypisuje wartość zmiennej `pid`, która w tej gałęzi wykonania zawsze wynosi 0. Po wypisaniu komunikatów proces potomny kończy działanie (`return 0`).
3. **Wykonanie gałęzi `else`:** Wchodzi do niej wyłącznie proces macierzysty.
    - Wypisuje swój własny PID oraz zwrócony mu identyfikator potomka.
    - Następnie proces macierzysty wywołuje **pierwsze `wait(NULL)`**. Ponieważ ma jednego potomka, funkcja blokuje wykonanie aż do jego zakończenia (lub zwraca wynik od razu, jeśli potomek skończył pracę szybciej). Kiedy potomek zostanie usunięty z systemu (zapobiegając powstaniu zombie), funkcja zwraca jego PID i program idzie dalej.
    - Następuje wywołanie **drugiego `wait(NULL)`**. Ponieważ proces macierzysty utworzył tylko jednego potomka i przed chwilą "odebrał" jego status zakończenia, w systemie nie ma już żadnych procesów potomnych.
    - Z tego powodu drugie wywołanie `wait` **musi zakończyć się błędem**. Zwraca `-1`, ustawia flagę `errno` (na `ECHILD` – brak procesów potomnych), wypisuje komunikat na standardowe wyjście błędów (`stderr`) i przerywa działanie programu z kodem błędu 1.
