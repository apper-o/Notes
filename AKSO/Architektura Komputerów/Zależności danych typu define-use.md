- **Definicja problemu:** Potok przetwarzania może zostać wstrzymany (wymuszając puste cykle), gdy dany rozkaz potrzebuje do wykonania operacji wyniku pochodzącego z poprzedniego rozkazu. **Przykład wstrzymania potoku:** Jeśli pierwsza instrukcja wylicza wartość rejestru `r1` (`r1 := r2 + r3`), a kolejna od razu z niego korzysta (`r4 := r1 - r5`), faza Dekodowania (D) drugiej instrukcji musi czekać, aż pierwsza instrukcja dotrze do fazy Zapisywania (W).
![[Pasted image 20260510200843.png]]
### Rozwiązanie
Problem ten usuwa się stosując techniki o nazwie **data forwarding** (przekazywanie danych) lub **data bypassing** (obejście danych).
- **Zasada działania:** Wynik obliczony na etapie Wykonania (**E**) pierwszego rozkazu jest przesyłany bezpośrednio do etapu Wykonania (**E**) drugiego rozkazu. (zobacz rysunek w [[Przetwarzanie potokowe (Pipelining)]]).
- **Skutek optymalizacji:** Przesłanie danych następuje zanim zostaną one fizycznie zapisane do rejestru wynikowego (w fazie W), co pozwala na płynną pracę potoku bez jego wstrzymywania.

