# Planowanie przydziału dysku: Strategia 
Algorytm SCAN (często nazywany algorytmem windy) rozwiązuje problem zagłodzenia występujący w strategii SSTF, narzucając głowicy rygorystyczny, jednokierunkowy ruch aż do osiągnięcia fizycznej krawędzi nośnika.
### Charakterystyka
- **Zasada działania:** Ramię dysku porusza się nieprzerwanie w jednym kierunku (np. w stronę cylindra `0`), obsługując po drodze wszystkie napotkane zamówienia. Po dotarciu do skrajnego cylindra, ramię zmienia kierunek na przeciwny i kontynuuje przejście w drugą stronę.
- **Gwarancja obsługi:** Eliminuje problem zagłodzenia. Każde żądanie zostanie obsłużone w skończonym, łatwym do oszacowania czasie (maksymalnie dwa pełne przebiegi głowicy).
- **Nierównomierność czasu oczekiwania (Wada):** Kiedy głowica dociera do skrajnego cylindra i zawraca, zagęszczenie nowych, nieobsłużonych żądań jest tam najmniejsze (zostały przed chwilą obsłużone). Z kolei po przeciwnej stronie dysku nagromadziło się najwięcej żądań, które czekają najdłużej.
### Analiza przykładu
Zakładając, że głowica startuje z cylindra $53$ i początkowo porusza się w kierunku cylindra $0$ (zgodnie z wektorami na slajdzie), dla kolejki żądań: $98, 187, 37, 122, 14, 124, 65, 67$, algorytm zrealizuje następującą ścieżkę:
**Kierunek malejący (w stronę $0$):**
1. $53 \rightarrow 37$ (dystans: $16$)
2. $37 \rightarrow 14$ (dystans: $23$)
3. $14 \rightarrow 0$ (dystans: $14$) — _Głowica dociera do fizycznej krawędzi dysku, mimo braku zamówienia na cylindrze 0._
**Zmiana kierunku na rosnący:**
4. $0 \rightarrow 65$ (dystans: $65$)
5. $65 \rightarrow 67$ (dystans: $2$)
6. $67 \rightarrow 98$ (dystans: $31$)
7. $98 \rightarrow 122$ (dystans: $24$)
8. $122 \rightarrow 124$ (dystans: $2$)
9. $124 \rightarrow 187$ (dystans: $63$)
Rzeczywisty całkowity dystans przebyty przez głowicę w tym wariancie można policzyć znacznie prościej, bazując na punktach zwrotnych:
$$Dystans = (53 - 0) + (187 - 0) = 53 + 187 = \mathbf{240 \text{ cylindrów}}$$
![[Pasted image 20260607071924.png]]