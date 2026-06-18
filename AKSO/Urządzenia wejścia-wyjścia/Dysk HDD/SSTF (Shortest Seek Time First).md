Algorytm SSTF stanowi próbę optymalizacji mechanicznego ruchu głowicy poprzez zastosowanie strategii zachłannej (_greedy_). Zamiast obsługiwać żądania w kolejności ich nadejścia, system zawsze wybiera to zamówienie, które znajduje się fizycznie najbliżej aktualnego położenia głowicy.
### Charakterystyka
- **Kryterium wyboru:** W każdym kroku obliczany jest dystans od bieżącego cylindra do wszystkich nieobsłużonych żądań w kolejce. Wybierane jest to z najmniejszą bezwzględną różnicą (najkrótszy czas wyszukiwania).
- **Wydajność:** Znacznie wyższa niż w przypadku FCFS. Drastycznie redukuje sumaryczny dystans pokonywany przez ramię dysku, co przekłada się na szybszy średni czas odpowiedzi.
- **Brak globalnej optymalności:** Ponieważ algorytm patrzy tylko o jeden krok do przodu (wybór lokalnie najlepszy), wygenerowana ścieżka nie zawsze jest matematycznie najkrótszą z możliwych do ułożenia dla całego zestawu żądań.
### Poważna wada: Ryzyko zagłodzenia (Starvation)
SSTF faworyzuje żądania zlokalizowane blisko obecnej pozycji głowicy. Jeśli do systemu będzie nieustannie napływał strumień nowych żądań dotyczących sąsiednich cylindrów, głowica "utknie" w jednym obszarze talerza. Zamówienia dotyczące cylindrów znajdujących się na skrajnych krawędziach dysku mogą czekać w nieskończoność na swoją kolej.
### Przykład
Dla głowicy startującej z cylindra $53$ i tej samej kolejki żądań: $98, 187, 37, 122, 14, 124, 65, 67$, algorytm SSTF wyznacza następującą trasę:
1. Z $53$ najbliżej jest do **$65$** (dystans: $12$)
2. Z $65$ najbliżej jest do **$67$** (dystans: $2$)
3. Z $67$ najbliżej jest do **$37$** (dystans: $30$) _(Zauważ: do 98 jest stąd 31 cylindrów, więc 37 wygrywa)_
4. Z $37$ najbliżej jest do **$14$** (dystans: $23$)
5. Z $14$ najbliżej jest do **$98$** (dystans: $84$)
6. Z $98$ najbliżej jest do **$122$** (dystans: $24$)
7. Z $122$ najbliżej jest do **$124$** (dystans: $2$)
8. Z $124$ najbliżej jest do **$187$** (dystans: $63$)
Rzeczywisty całkowity dystans przebyty przez głowicę wynosi:
$$12 + 2 + 30 + 23 + 84 + 24 + 2 + 63 = \mathbf{240 \text{ cylindrów}}$$
![[Pasted image 20260607071334.png]]