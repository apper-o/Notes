Algorytm FCFS obsługuje żądania dostępu do dysku ściśle w kolejności ich nadejścia do kolejki (zgodnie z modelem FIFO).
##### 1. Charakterystyka
- **Sprawiedliwość:** Algorytm gwarantuje brak zjawiska głodzenia (_starvation_). Każde żądanie zostanie ostatecznie obsłużone.
- **Wydajność:** Skrajnie niska. Mechanizm nie podejmuje żadnej próby optymalizacji ścieżki. Prowadzi to do chaotycznego przemieszczania się głowicy tam i z powrotem, co drastycznie maksymalizuje mechaniczny czas wyszukiwania (_seek time_).
##### 2. Analiza przykładu
Dla głowicy startującej z cylindra $53$ i kolejki żądań: $98, 187, 37, 122, 14, 124, 65, 67$, system realizuje następującą sekwencję przesunięć:
1. $53 \rightarrow 98$ (dystans: $45$)
2. $98 \rightarrow 187$ (dystans: $89$)
3. $187 \rightarrow 37$ (dystans: $150$)
4. $37 \rightarrow 122$ (dystans: $85$)
5. $122 \rightarrow 14$ (dystans: $108$)
6. $14 \rightarrow 124$ (dystans: $110$)
7. $124 \rightarrow 65$ (dystans: $59$)
8. $65 \rightarrow 67$ (dystans: $2$)
Rzeczywisty całkowity dystans przebyty przez głowicę stanowi sumę wartości bezwzględnych przesunięć:
$$45 + 89 + 150 + 85 + 108 + 110 + 59 + 2 = 648 \text{ cylindrów}$$
![[Pasted image 20260607070755.png]]
