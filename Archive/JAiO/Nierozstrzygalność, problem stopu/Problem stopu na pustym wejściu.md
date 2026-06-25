### Problem $\text{HALT}_\eps$
- **Dane:** Maszyna Turinga $\mathcal{M}$
- **Rozstrzygnąć:** Czy $\mathcal{M}$ terminuje uruchomiona na słowie $\varepsilon$?

**Dowód nierozstrzygalności (przez redukcję)**
Aby dowieść nierozstrzygalności, konstruujemy obliczalną redukcję $f$ problemu $\text{Halt}$ do problemu $\text{Halt}_\varepsilon$. Gdyby $\text{Halt}_\varepsilon$ był rozstrzygalny, to z racji zamkniętości języków obliczalnych na przeciwobrazy przez funkcje obliczalne, problem $\text{Halt}$ również musiałby być obliczalny (co prowadzi do sprzeczności).

Działanie funkcji redukującej $f$ dla wejścia $v$:
1. Sprawdza, czy $v$ jest poprawnej postaci $w\#kod$ (gdzie $kod$ to poprawny kod maszyny Turinga).
2. Jeśli nie, zwraca kod maszyny $\mathcal{M}_p$, która pętli się w nieskończoność na każdym wejściu.
3. Jeśli $v = w\#kod$ (gdzie $kod$ to kod pewnej maszyny $\mathcal{M}$), redukcja wylicza i zwraca $KOD_w$ (kod nowej maszyny Turinga)
4. $KOD_w$ jest kodem nowej maszyny Turinga, która ignoruje swoje właściwe wejście i wykonuje kolejno:
    - zapisuje na swojej taśmie słowo $w$,
    - symuluje obliczenia maszyny $\mathcal{M}$ na aktualnie zapisanym słowie $w$.
Funkcja $f$ poprawnie redukuje $\text{Halt}$ do $\text{Halt}_\varepsilon$, co dowodzi nierozstrzygalności tego drugiego. $\blacksquare$

### Wniosek - Nierozstrzygalność problemu pustości
Dowolną maszynę Turinga można zmodyfikować tak, aby na starcie czyściła całą taśmę z wejścia, wracała na jej początek i dalej działała dokładnie tak, jak na słowie pustym $\varepsilon$.
W związku z tym, nie istnieje żaden algorytm rozstrzygający, czy dla danej maszyny $\mathcal{M}$ zachodzi $L(\mathcal{M}) = \emptyset$. Pytanie o pustość języka dla tak zmodyfikowanej maszyny jest wprost równoważne pytaniu z problemu stopu dla maszyny przed modyfikacją.

>[!warning]
Problem pustości jest rozstrzygalny dla automatów skończonych oraz dla gramatyk bezkontekstowych, jednak **nie jest** rozstrzygalny dla maszyn Turinga.
