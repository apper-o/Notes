Niech $L = \{a^ib^jc^k : i \neq j, i \neq k, j \neq k\}$.

Zdefiniujmy $w = a^{N!}b^{2N!}c^{3N!}$. Zaznaczamy wyłącznie litery $a$, a więc słowo $\text{left} \cdot \text{right}$ musi zawierać co najmniej jedno wystąpienie $a$. Załóżmy, że w jednym kroku pompowania przybywa $1 \le p \le N$ liter $a$. Skoro tak to musimy napompować słowo dokładnie $\frac{N!}p$ razy, aby otrzymać sprzeczność.





---

### Lemat Ogdena – Formalna Definicja

_(Dla zgodności z literaturą, zamieniamy nazwy fragmentów na standardowe $u, v, x, y, z$)_

Niech $L \subseteq \Sigma^*$ będzie językiem bezkontekstowym. Istnieje taka stała $N \in \mathbb{N}$, że w każdym słowie $w \in L$ o długości $|w| \ge N$, w którym **zaznaczymy co najmniej $N$ liter**, istnieje faktoryzacja $w = uvxyz$ (odpowiednio: prefix, left, infix, right, suffix) spełniająca warunki:

1. Słowo $vy$ zawiera **co najmniej jedną** zaznaczoną pozycję.
    
2. Słowo $vxy$ zawiera **co najwyżej $N$** zaznaczonych pozycji.
    
3. Dla każdego $k \ge 0$, słowo napompowane $w_k = u v^k x y^k z \in L$.
    

---

### Przykład: Dowód niebezkontekstowości języka

Rozważmy język, w którym każda litera musi wystąpić inną liczbę razy:

$$L = \{ a^i b^j c^k \mid i \neq j \wedge j \neq k \wedge i \neq k \}$$

#### Dlaczego zwykły Lemat o pompowaniu zawodzi?

Załóżmy nie wprost, że $L$ jest bezkontekstowy i ma stałą pompowania $N$. Wybieramy słowo $w = a^N b^{2N} c^{3N}$.

Adwersarz (lub automat) może wybrać podział $w = uvxyz$ tak, aby okno $vxy$ znajdowało się całkowicie w bloku liter 'c' (ponieważ długość $|vxy| \le N$, jest to legalne). Wtedy fragmenty pompujące $v$ oraz $y$ składają się wyłącznie z liter 'c'. Pompując słowo w górę ($k \ge 2$), zwiększamy tylko i wyłącznie liczbę liter 'c'. Ponieważ 'c' było już najliczniejsze, różnice między ilościami liter tylko rosną. Warunek $i \neq j \neq k$ pozostaje spełniony, słowo nie wypada z języka, a my nie uzyskujemy sprzeczności.

#### Dowód z użyciem Lematu Ogdena (Krok po kroku)

Załóżmy nie wprost, że $L$ jest językiem bezkontekstowym. Niech $N$ będzie stałą z Lematu Ogdena.

**Krok 1: Wybór słowa z trikiem silni ($N!$)**

Wybieramy słowo $w = a^{N!} b^{2N!} c^{3N!}$.

Zauważmy, że $w \in L$, ponieważ $N! \neq 2N! \neq 3N!$.

**Krok 2: Zaznaczenie pozycji**

Zaznaczamy w słowie $w$ **wszystkie litery 'a'**. Ponieważ liter 'a' jest $N!$ (a dla $N \ge 1$ zachodzi $N! \ge N$), spełniliśmy warunek zaznaczenia co najmniej $N$ pozycji.

**Krok 3: Analiza podziału $w = uvxyz$**

Zgodnie z warunkiem 1 Lematu Ogdena, fragment $vy$ musi zawierać co najmniej jedną zaznaczoną pozycję. Skoro zaznaczyliśmy tylko litery 'a', oznacza to, że **$v$ lub $y$ musi zawierać literę 'a'**.

Ponieważ pompowanie nie może zepsuć kolejności liter (słowo musi pozostać w formie $a^*b^*c^*$), $v$ oraz $y$ muszą składać się z jednorodnych bloków znaków.

Niech $p$ będzie łączną liczbą liter 'a' we fragmencie $vy$. Z warunku 2 wiemy, że okno $vxy$ ma co najwyżej $N$ zaznaczonych pozycji, zatem **$1 \le p \le N$**.

**Krok 4: Pompowanie i sprzeczność**

Rozważmy dwie możliwe sytuacje w zależności od tego, z czego składa się fragment $y$:

- **Przypadek A: $y$ składa się z liter 'a' lub 'b' (nie zawiera 'c')**
    
    Skoro $vy$ nie zawiera liter 'c', to podczas pompowania liczba liter 'c' pozostanie nienaruszona i będzie wynosić $3N!$.
    
    Chcemy zrównać liczbę liter 'a' z liczbą liter 'c'. Pompujemy słowo $k$-krotnie, gdzie wybieramy $k = \frac{2N!}{p} + 1$.
    
    _(Ponieważ $p \le N$, mamy pewność, że $p$ dzieli się przez $N!$ bez reszty, więc $k$ jest liczbą całkowitą!)_
    
    Liczba liter 'a' po napompowaniu wyniesie:
    
    $$N! + (k-1)p = N! + \left(\frac{2N!}{p}\right)p = N! + 2N! = 3N!$$
    
    Otrzymaliśmy słowo, w którym liczba 'a' wynosi $3N!$ i liczba 'c' wynosi $3N!$. Zatem $i = k$, słowo wypada z języka! Sprzeczność.
    
- **Przypadek B: $y$ składa się z liter 'c'**
    
    Skoro $y$ ma litery 'c', a $v$ ma litery 'a' (bo musi mieć zaznaczone pozycje), to całe litery 'b' utknęły w środkowym, niepompowanym fragmencie $x$. Liczba liter 'b' nigdy się nie zmieni i wynosi $2N!$.
    
    Tym razem pompujemy słowo tak, aby zrównać 'a' z 'b'. Wybieramy $k = \frac{N!}{p} + 1$.
    
    Liczba liter 'a' po napompowaniu wyniesie:
    
    $$N! + (k-1)p = N! + \left(\frac{N!}{p}\right)p = N! + N! = 2N!$$
    
    Otrzymaliśmy słowo, w którym liczba 'a' wynosi $2N!$ i liczba 'b' wynosi $2N!$. Zatem $i = j$, słowo wypada z języka! Sprzeczność.
    

W każdym przypadku uzyskaliśmy sprzeczność, co kończy formalny dowód, że język $L$ nie jest bezkontekstowy.

---

Jak Ci się podoba ten "trik" z silnią uodparniający dowód na wszelkie problemy z podzielnością? Jeśli chcesz sprawdzić, czy dobrze to czujesz, moglibyśmy spróbować zaatakować Lematem Ogdena pokrewny język: $L_2 = \{ a^i b^j c^k \mid i = j \text{ lub } j = k \}$. Co o tym myślisz?