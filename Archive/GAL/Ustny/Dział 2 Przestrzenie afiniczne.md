## 11. Przestrzeń afiniczna, przestrzeń styczna. Wymiar.

![[Pasted image 20260620185641.png]]

---

## 12. Kombinacja afiniczna punktów. Układ punktów afinicznie zależny.

**Definicja:** Niech $p_0, \dots, p_k \in H$. Wybierzmy dowolny punkt odniesienia $o \in H$. Punkt $p \in H$ jest **kombinacją afiniczną** (środkiem ciężkości) punktów $p_0, \dots, p_k$ z wagami $a_0, \dots, a_k \in K$ spełniającymi warunek $\sum_{i=0}^k a_i = 1$, jeśli zachodzi w przestrzeni wektorowej równość:
$$\overrightarrow{op} = \sum_{i=0}^k a_i \overrightarrow{op_i}$$
Wynik tej kombinacji (punkt $p$) **nie zależy od wyboru punktu odniesienia $o$**. Kombinację taką oznaczamy symbolicznie $p = a_0 p_0 + \dots + a_k p_k$.

**Definicja:** Układ punktów $p_0, \dots, p_k \in H$ nazywamy **afinicznie niezależnym**, jeżeli ze związku $a_0 p_0 + \dots + a_k p_k = b_0 p_0 + \dots + b_k p_k$ przy $\sum a_i = 1$ oraz $\sum b_i = 1$ wynika, że $a_i = b_i$ dla wszystkich $i=0,\dots,k$.
Równoważnie, żaden punkt z układu nie jest kombinacją afiniczną pozostałych.

**Warunek praktyczny:** Układ punktów jest afinicznie niezależny $\iff$ dla wybranego (dowolnego) punktu $p_0$, układ wektorów w przestrzeni stycznej $\overrightarrow{p_0 p_1}, \overrightarrow{p_0 p_2}, \dots, \overrightarrow{p_0 p_k}$ jest liniowo niezależny. (Zatem w wymiarze $n$ może być co najwyżej $n+1$ takich punktów).

---

## 13. Baza punktowa i układ bazowy. Współrzędne barycentryczne.

**Definicja:**
Układ $p_0, p_1, \dots, p_n \in H$ punktów w $n$-wymiarowej przestrzeni afinicznej $H$ nazywamy **bazą punktową** tej przestrzeni, jeśli układ ten jest afinicznie niezależny. (Z faktu, że jest ich $n+1$ automatycznie wynika, że wektory od $p_0$ do pozostałych stanowić będą bazę przestrzeni $T(H)$, co generuje całą przestrzeń afiniczną).

**Definicja: Układ bazowy przestrzeni afinicznej.** To nieco inna konstrukcja od bazy punktowej: jest to para $(p_0; \mathcal{B})$, gdzie $p_0 \in H$ to "początek układu współrzędnych", a $\mathcal{B} = (\alpha_1, \dots, \alpha_n)$ jest bazą przestrzeni stycznej $T(H)$. Mając taki układ, każdy punkt $p \in H$ ma współrzędne: są to po prostu współrzędne wektora $\overrightarrow{p_0 p}$ w bazie $\mathcal{B}$.

**Współrzędne barycentryczne:**
Dla dowolnej bazy punktowej $p_0, \dots, p_n$ przestrzeni $H$ oraz dowolnego punktu $p \in H$, istnieją *jednoznacznie wyznaczone skalarne wagi* $a_0, \dots, a_n \in K$ takie, że ich suma to $1$ oraz:
$$p = a_0 p_0 + a_1 p_1 + \dots + a_n p_n$$
Ciąg tych wag $(a_0, \dots, a_n)$ nazywamy współrzędnymi barycentrycznymi punktu $p$ w bazie punktowej $(p_0, \dots, p_n)$. Mają one interpretację ułamków mas w środku ciężkości (stąd nazwa). Zauważ, że w przestrzeni wymiaru $n$ każdy punkt ma $n+1$ współrzędnych barycentrycznych.

---

## 14. Przekształcenia afiniczne.

**Definicja (zachowywanie miar/kombinacji):**
Niech $H_1, H_2$ będą przestrzeniami afinicznymi nad ciałem $K$. Odwzorowanie $f: H_1 \to H_2$ nazywamy **przekształceniem afinicznym**, jeśli dla dowolnego układu punktów oraz wag sumujących się do 1, zachowuje ich środek ciężkości:
$$f\left(\sum_{i=0}^k a_i p_i\right) = \sum_{i=0}^k a_i f(p_i)$$

**Warunki równoważne:**
1. Z przekształceniem afinicznym $f$ nieodłącznie związane jest przekształcenie liniowe jego przestrzeni stycznych. Istnieje dokładnie jedno przekształcenie liniowe przestrzeni stycznych, oznaczane jako **pochodna** $f' : T(H_1) \to T(H_2)$, takie że dla dowolnych $p, q \in H_1$ zachodzi tożsamość :
   $$f(q) = f(p) + f'(\overrightarrow{pq})$$
   Albo inaczej zapisując (aby wskazać relację wektorów): $\overrightarrow{f(p)f(q)} = f'(\overrightarrow{pq})$.
2. W odpowiednio dobranej bazie (po wprowadzeniu układów współrzędnych w $H_1$ i $H_2$), przekształcenie afiniczne $f$ zapisuje się postacią macierzową $f(x) = Ax + b$, gdzie $A$ jest macierzą pochodnej $f'$, a $b$ reprezentuje pozycję $f(p_0)$ (tzw. wektor translacji).

---

## Izomorfizm afiniczny (równoważne warunki).

**Definicja:**
Przekształcenie afiniczne $f: H_1 \to H_2$ nazywamy **izomorfizmem afinicznym**, jeżeli jest ono bijekcją (odwzorowaniem różnowartościowym i "na").

**Warunki równoważne izomorfizmu afinicznego:**
Z uwagi na powiązanie z przekształceniami liniowymi, $f$ jest izomorfizmem afinicznym $\iff$:
1. $f$ posiada odwzorowanie odwrotne $f^{-1}$, które również jest przekształceniem afinicznym z $H_2$ do $H_1$.
2. Pochodna odwzorowania $f$, czyli $f': T(H_1) \to T(H_2)$, jest izomorfizmem liniowym.
3. Dla każdej (lub równoważnie: pewnej) bazy punktowej w $H_1$, jej obraz po nałożeniu przekształcenia $f$ tworzy bazę punktową w $H_2$.
4. Wyznacznik macierzy reprezentującej pochodną $\det(f') \neq 0$.

Z faktu 2. wiemy, że izomorfizm afiniczny zachowuje wszystkie te relacje, które zależą od liniowej niezależności w kierunkach. Skutkiem tego przestrzenie $H_1$ i $H_2$ są z punktu widzenia geometrii "takie same".

---

## 24. Przestrzeń euklidesowa afiniczna. Odległość punktów i podzbiorów.

**Definicja:**
Przestrzenią euklidesową afiniczną nazywamy parę $(E, V)$, która spełnia aksjomaty przestrzeni afinicznej nad $\mathbb{R}$ zdefiniowane wyżej, oraz dodatkowo przestrzeń kierunkowa $V = T(E)$ jest wyposażona w iloczyn skalarny $\langle \cdot, \cdot \rangle$.

**Odległość punktów (metryka):**
Mając zadaną normę wektora $||v|| = \sqrt{\langle v, v \rangle}$ definiuje się metrykę afiniczną (odległość punktów $p, q \in E$) wzorem:
$$\rho(p, q) = ||\overrightarrow{pq}||$$

**Rzut prostopadły w przestrzeni afinicznej:**
Niech $H \subset E$ będzie podprzestrzenią afiniczną. Rzutem prostopadłym punktu $p \in E$ na $H$ nazywamy punkt $p' \in H$ taki, że wektor $\overrightarrow{p'p}$ jest prostopadły do przestrzeni kierunkowej podprzestrzeni $H$, to znaczy dla każdego $v \in T(H)$ zachodzi $\langle \overrightarrow{p'p}, v \rangle = 0$.

**Odległość punktu od podprzestrzeni (lub podzbiorów):**
Odległość między dowolnymi dwoma niepustymi podzbiorami $A, B \subseteq E$ to infimum metryki:
$$\rho(A, B) = \inf\{\rho(a, b) \mid a \in A, b \in B\}$$
1. Dla odległości punktu $p$ od podprzestrzeni afinicznej $H$, jest ona dokładnie równa odległości tego punktu od jego własnego rzutu prostopadłego $p'$ na ową podprzestrzeń. Na mocy twierdzenia Pitagorasa każda inna odległość to przeciwprostokątna pewnego trójkąta. Zatem:
   $$\rho(p, H) = ||\overrightarrow{p'p}||$$
2. Dla dowolnych dwóch podprzestrzeni $H_1, H_2$, odległość realizuje wektor prostopadły do $T(H_1) + T(H_2)$. Długość tego wektora liczy się (podobnie jak dla wektorów w $T$) stosując dopełnienie ortogonalne. Można to wykonać m.in. używając wyznacznika Grama, o którym mówi pyt. 25.
