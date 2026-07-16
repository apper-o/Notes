Zbiór procesów $P$ znajduje się w stanie **zakleszczenia (deadlock)** wtw, gdy każdy proces należący do zbioru $P$ oczekuje na zajście zdarzenia (najczęściej zwolnienie zasobu), które może zostać wywołane wyłącznie przez inny proces również należący do tego samego zbioru $P$.

W praktyce oznacza to permanentną blokadę układu – procesy czekają na siebie nawzajem w nieskończoność, przez co żaden z nich nie może kontynuować działania ani zwolnić już posiadanych zasobów.
### Warunki konieczne zakleszczenia (Warunki Coffmana)
Aby w systemie mogło w ogóle dojść do zakleszczenia, muszą zostać spełnione **wszystkie cztery** poniższe warunki jednocześnie.
1. **Niepodzielność (Mutual exclusion):** W systemie istnieje co najmniej jeden zasób, z którego w danym momencie może korzystać na wyłączność tylko $k$ procesów.
2. **Przetrzymywanie i oczekiwanie (Hold and wait):** Istnieje proces, który ma już przydzielony co najmniej jeden zasób i jednocześnie oczekuje na przydział dodatkowego zasobu, który jest w danej chwili przetrzymywany przez inny proces.
3. **Brak wywłaszczeń (No preemption):** System operacyjny nie ma możliwości siłowego odebrania zajętego zasobu. Zasób może zostać zwolniony wyłącznie dobrowolnie przez przetrzymujący go proces.
4. **Czekanie cykliczne (Circular wait):** Istnieje zamknięty łańcuch procesów zablokowanych (zbiór $\{P_0, \dots, P_n\}$) powiązanych relacją oczekiwania na zasoby w taki sposób, że:
    - $P_i$ czeka na zasób przetrzymywany przez $P_{i+1}$ (dla każdego $i \in \{0, \dots, n-1\}$),
    - $P_n$ zamyka cykl, czekając na zasób przetrzymywany przez $P_0$.
