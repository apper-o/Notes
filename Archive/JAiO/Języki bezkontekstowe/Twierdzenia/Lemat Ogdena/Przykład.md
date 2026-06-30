Rozważmy język, w którym każda litera musi wystąpić inną liczbę razy:
$$L = \{ a^i b^j c^k \mid i \neq j \wedge j \neq k \wedge i \neq k \}$$##### Dowód z użyciem Lematu o pompowaniu

Załóżmy nie wprost, że $L$ jest bezkontekstowy i ma stałą pompowania $N$. Wybieramy słowo $w = a^N b^{2N} c^{3N}$.

Można wybrać podział $w = uvxyz$ tak, aby fragment $vxy$ znajdował się całkowicie w bloku liter 'c'. Wtedy fragmenty pompujące $v$ oraz $y$ składają się wyłącznie z liter 'c'. Pompując słowo w górę, zwiększamy tylko i wyłącznie liczbę liter 'c'. Ponieważ 'c' było już najliczniejsze, warunek $i \neq j \neq k$ pozostaje spełniony, słowo nie wypada z języka, a my nie uzyskujemy sprzeczności.

Zatem zwykły lemat o pompowaniu nie sprawdza się dla tego języka.

##### Dowód z użyciem Lematu Ogdena (Krok po kroku)

Załóżmy nie wprost, że $L$ jest językiem bezkontekstowym. Niech $N$ będzie stałą z Lematu Ogdena.

Wybieramy słowo $w = a^{N!} b^{2N!} c^{3N!}$. Zauważmy, że $w \in L$, ponieważ $N! \neq 2N! \neq 3N!$.

Zaznaczamy w słowie $w$ wszystkie litery 'a'. Ponieważ liter 'a' jest $N!$, spełniliśmy warunek zaznaczenia co najmniej $N$ pozycji.

Zgodnie z warunkiem 1 Lematu Ogdena, fragment $vy$ musi zawierać co najmniej jedną zaznaczoną pozycję. Skoro zaznaczyliśmy tylko litery 'a', oznacza to, że $v$ lub $y$ musi zawierać literę 'a'.

Ponieważ pompowanie nie może zepsuć kolejności liter (słowo musi pozostać w formie $a^*b^*c^*$), $v$ oraz $y$ muszą składać się z jednorodnych bloków znaków.

Niech $p$ będzie łączną liczbą liter 'a' we fragmencie $vy$. Z warunku 2 wiemy, że okno $vxy$ ma co najwyżej $N$ zaznaczonych pozycji, zatem **$1 \le p \le N$**.

Rozważmy dwie możliwe sytuacje w zależności od tego, z czego składa się fragment $y$:

**Przypadek A: $y$ składa się z liter 'a' lub 'b' (nie zawiera 'c')**
Skoro $vy$ nie zawiera liter 'c', to podczas pompowania liczba liter 'c' pozostanie nienaruszona i będzie wynosić $3N!$.

Chcemy zrównać liczbę liter 'a' z liczbą liter 'c'. Pompujemy słowo $k$-krotnie, dla $k = \frac{2N!}{p} + 1$.
_(Ponieważ $p \le N$, mamy pewność, że $p$ dzieli się przez $N!$ bez reszty, więc $k$ jest liczbą całkowitą)_. Liczba liter 'a' po napompowaniu wyniesie:
$$N! + (k-1)p = N! + \left(\frac{2N!}{p}\right)p = N! + 2N! = 3N!$$
Otrzymaliśmy słowo, w którym liczba 'a' wynosi $3N!$ i liczba 'c' wynosi $3N!$. Zatem $i = k$, słowo wypada z języka! Sprzeczność.

**Przypadek B: $y$ składa się z liter 'c'**
Skoro $y$ ma litery 'c', a $v$ ma litery 'a' (bo musi mieć zaznaczone pozycje), to całe litery 'b' utknęły w środkowym, niepompowanym fragmencie $x$. Liczba liter 'b' nigdy się nie zmieni i wynosi $2N!$.
Tym razem pompujemy słowo tak, aby zrównać 'a' z 'b'. Wybieramy $k = \frac{N!}{p} + 1$.
Liczba liter 'a' po napompowaniu wyniesie:
$$N! + (k-1)p = N! + \left(\frac{N!}{p}\right)p = N! + N! = 2N!$$
Otrzymaliśmy słowo, w którym liczba 'a' wynosi $2N!$ i liczba 'b' wynosi $2N!$. Zatem $i = j$, słowo wypada z języka! Sprzeczność.

W każdym przypadku uzyskaliśmy sprzeczność, co kończy formalny dowód, że język $L$ nie jest bezkontekstowy.
