
**Definicja:** Język $Halt = \{w\#kod \mid kod \text{ jest kodem maszyny Turinga } \mathcal{M} \text{ terminującej na słowie } w\}$.
**Pytanie decyzyjne:** Czy istnieje maszyna Turinga w pełni obliczająca ten język (zawsze terminująca i rozstrzygająca przynależność słowa)?
**Twierdzenie:** Problem stopu jest nierozstrzygalny (język $Halt$ nie jest obliczalny).

**Dowód:** (nie wprost)
Zakładamy nie wprost, że istnieje deterministyczna, zawsze terminująca maszyna $\mathcal{M}_H$ obliczająca język $Halt$. Dla wejścia $v = w\#kod$:

$$\mathcal{M}_H(w\#kod) = \begin{cases} 1, & \text{jeśli } \mathcal{M} \text{ (o kodzie } kod\text{) terminuje na } w \\ 0, & \text{w przeciwnym wypadku} \end{cases}$$

**2. Konstrukcja maszyny przekornej ($\mathcal{M}_S$):**
Na bazie $\mathcal{M}_H$ konstruujemy nową maszynę $\mathcal{M}_S$ o kodzie $\mathcal{S}$. Dla dowolnego wejścia $w$, maszyna $\mathcal{M}_S$ działa następująco:
- Formatuje wejście do postaci $w\#w$ (traktując wejście jednocześnie jako dane i jako kod programu).
- Uruchamia podprogram $\mathcal{M}_H$ na słowie $w\#w$.
- Wykonuje czynność **odwrotną** do werdyktu $\mathcal{M}_H$:
    - Jeśli $\mathcal{M}_H(w\#w) = 1$ (algorytm zaterminuje), to $\mathcal{M}_S$ wchodzi w nieskończoną pętlę.
    - Jeśli $\mathcal{M}_H(w\#w) = 0$ (algorytm zapętli się), to $\mathcal{M}_S$ natychmiast terminuje.

**3. Paradoks (Sprzeczność):**
Rozważmy zachowanie maszyny $\mathcal{M}_S$, gdy na wejściu otrzyma swój własny kod $\mathcal{S}$:
- Jeśli $\mathcal{M}_S(\mathcal{S})$ **terminuje**, oznacza to, że wewnątrz wykonania $\mathcal{M}_H(\mathcal{S}\#\mathcal{S})$ zwróciło $0$. Ale z definicji $\mathcal{M}_H$ wartość $0$ oznacza, że podana maszyna się zapętla.
- Jeśli $\mathcal{M}_S(\mathcal{S})$ **zapętla się**, oznacza to, że $\mathcal{M}_H(\mathcal{S}\#\mathcal{S})$ zwróciło $1$. Z definicji $\mathcal{M}_H$ wartość $1$ oznacza, że podana maszyna terminuje.
Maszyna $\mathcal{M}_S$ na wejściu $\mathcal{S}$ nie może ani zaterminować, ani się zapętlić. Ta logiczna sprzeczność dowodzi, że początkowe założenie było błędne – maszyna $\mathcal{M}_H$ nie może istnieć. $\blacksquare$

### Wniosek o częściowej obliczalności
Mimo że $Halt$ nie jest w pełni obliczalny, jest on **częściowo obliczalny** (należy do klasy języków rekurencyjnie przeliczalnych).
Wynika to z faktu, że umiemy zbudować **Uniwersalną Maszynę Turinga** (UMT), która po prostu symuluje krok po kroku działanie $\mathcal{M}$ na $w$:
- Jeśli $\mathcal{M}$ zaterminuje, nasza symulacja też zaterminuje, poprawnie akceptując słowo.
- Jeśli $\mathcal{M}$ się zapętli, symulacja będzie trwać w nieskończoność (co jest zachowaniem dopuszczalnym z definicji częściowej obliczalności dla słów nie należących do języka).

Dopełnienie języka Halt nie jest częściowo obliczalne, ponieważ Halt byłoby wówczas obliczalne.