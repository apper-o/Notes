### Problem stopu. (HALT)
- **Dane:** Maszyna Turinga $\mathcal{M}$ oraz słowo $w$
- **Rozstrzygnąć:** Czy $\mathcal{M}$ terminuje uruchomiona na słowie $w$?

_Dowód - Metoda przekątniowa (paradoks Russella)._ Załóżmy nie wprost, że istnieje maszyna $\mathcal{M}_H$ która na dowolnym słowie $v \in \Sigma^*$ terminuje i zwraca:
- $1$ – gdy $v = w\#kod$, gdzie $kod$ jest kodem MT terminującej na słowie $w$,
- $0$ – w przeciwnym przypadku.

Stwórzmy teraz maszynę $\mathcal{M}_S$ o kodzie $\mathcal{S}$ która dostając na wejściu słowo $w$ działa następująco:
1. zamienia $w$ na $w\#w$,
2. symuluje $\mathcal{M}_H$ na słowie $w\#w$,
3. jeśli wynikiem symulacji jest $0$, to terminuje, w przeciwnym przypadku pętli się.

Co stanie się, gdy maszynie $\mathcal{M}_S$ podamy na wejście słowo $\mathcal{S}$?
* Jeżeli się zapętli, oznacza to, że na słowie $\mathcal{S}\#\mathcal{S}$ maszyna $\mathcal{M}_H$ zwraca $1$, czyli, że maszyna $\mathcal{M}_S$ na słowie $\mathcal{S}$ terminuje. Przeczy to naszemu założeniu.
* Jeżeli terminuje, oznacza to, że na słowie $\mathcal{S}\#\mathcal{S}$ maszyna $\mathcal{M}_H$ zwraca $0$, czyli, że maszyna $\mathcal{M}_S$ na słowie $\mathcal{S}$ pętli się, co znowu daje sprzeczność.

Maszyna $\mathcal{M}_S$ otrzymując jako wejście swój kod $\mathcal{S}$ nie może ani terminować, ani się pętlić, dostajemy więc sprzeczność z założeniem, że istnieje maszyna $\mathcal{M}_H$ rozwiązująca problem stopu. Problem ten jest więc nierozstrzygalny. $\blacksquare$

### Wnioski
Wiemy już, że problem stopu nie jest rozstrzygalny, to znaczy, że język:
$$Halt = \{w\#kod \mid kod \text{ jest kodem MT } \mathcal{M} \text{ terminującej na słowie } w\}$$
nie jest obliczalny.

Jest on jednak **częściowo obliczalny**, ponieważ Uniwersalna Maszyna Turinga (UMT) oblicza ten język częściowo (symuluje krok po kroku działanie $\mathcal{M}$ na $w$).

Z twierdzenia Posta (zobacz [[Twierdzenia o obliczalności]]) wynika bezpośrednio, że **dopełnienie języka Halt nie jest częściowo obliczalne** (w przeciwnym razie język $Halt$ musiałby być w pełni obliczalny, co przeczy powyższemu dowodowi).
