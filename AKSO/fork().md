# Tworzenie procesów: `fork()`
Funkcja systemowa `fork()` jest podstawowym mechanizmem w systemach uniksowych służącym do tworzenia nowych procesów.
- **Zasada działania:** Tworzy nowy proces (potomny), który jest niemal identyczną kopią procesu wywołującego (macierzystego).
- **Stan pamięci:** Proces potomny otrzymuje dokładną kopię wszystkich zmiennych, stosu wywołań (historii wykonania) oraz uprawnień i deskryptorów otwartych plików z dokładnego momentu wywołania `fork()`.
- **Przestrzeń adresowa:** Z technicznego punktu widzenia pamięć obu procesów staje się rozłączna – modyfikacje zmiennych w jednym procesie nie wpływają na drugi.
- **Wykonywanie kodu:** Rozwija się od instrukcji bezpośrednio następującej po wywołaniu `fork()`.
- **Wartości zwracane:** Funkcja wywoływana jest raz, ale powrót z niej następuje dwukrotnie.
    - W procesie macierzystym: zwraca **PID** (identyfikator) nowo utworzonego procesu potomnego.
    - W procesie potomnym: zwraca **0**.
    - W przypadku błędu: zwraca **-1** i ustawia zmienną globalną `errno` (proces potomny nie powstaje).
##### Analiza Kodu: Proste powielenie wykonania
```C
#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int main()
{
    printf("Hello from %d\n", getpid());

    if (fork() == -1) {
        fprintf(stderr, "Error in fork (%d; %s)\n", errno, strerror(errno));
        return 1;
    }

    printf("Goodbye from %d\n", getpid());

    return 0;
}
```

**Krok po kroku:**
1. **Pojedyncze wykonanie przed rozwidleniem:** Program startuje jako jeden proces operacyjny. Wykonuje instrukcję `printf("Hello...")`. Na terminalu pojawia się dokładnie jedna linijka powitania. Dzieje się tak, ponieważ potomek jeszcze fizycznie nie istnieje.
2. **Rozwidlenie bez różnicowania:** Następuje poprawne wykonanie `fork()`. Od tego konkretnego momentu w pamięci istnieją dwa identyczne procesy, a wskaźnik instrukcji procesora (Instruction Pointer) w obu z nich wskazuje na kolejną linię po klamrze zamykającej `if`.
3. **Zdublowane wykonanie kodu resztkowego:** Ponieważ programista nie użył tutaj konstrukcji warunkowej `if (pid == 0) ... else ...`, oba procesy po prostu kontynuują wykonywanie pozostałego kodu w dół pliku.
4. Oba procesy wywołują instrukcję `printf("Goodbye...")`. Na terminalu pojawiają się dwie linijki – jedna wygenerowana przez proces macierzysty, a druga przez proces potomny. Ze względu na asynchroniczność działania systemu operacyjnego, programista nie ma gwarancji, w jakiej kolejności na ekranie wypiszą się te dwa pożegnania.

