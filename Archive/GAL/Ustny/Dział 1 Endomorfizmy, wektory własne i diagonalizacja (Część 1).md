## 1. Podobieństwo macierzy (warunki równoważne). Niezmienniki podobieństwa macierzy.

**Definicja:** Macierze $A, B \in M_{n \times n}(K)$ nazywamy **podobnymi**, jeśli istnieje macierz odwracalna $C \in M_{n \times n}(K)$ taka, że:
$$B = C^{-1} A C$$
Oznaczamy to jako $A \sim B$.

**Warunek równoważny:** Macierze $A, B \in M_{n \times n}(K)$ są podobne wtedy i tylko wtedy, gdy są macierzami tego samego endomorfizmu $\phi \in \text{End}(V)$ (gdzie $\dim V = n$) w pewnych dwóch bazach przestrzeni $V$. 

**Niezmienniki podobieństwa:** Jeśli $A \sim B$, to macierze te mają równe:
1. **Wyznacznik:** $\det(B) = \det(C^{-1}AC) = \det(C)^{-1}\det(A)\det(C) = \det(A)$
2. **Ślad (trace):** $\text{tr}(B) = \text{tr}(C^{-1}AC) = \text{tr}(AC C^{-1}) = \text{tr}(A)$
3. **Rząd:** Mnożenie przez macierz odwracalną nie zmienia rzędu.
4. **Wielomian charakterystyczny:** $w_B(\lambda) = \det(B - \lambda I) = \det(C^{-1}AC - \lambda C^{-1}IC) = \det(C^{-1}(A - \lambda I)C) = w_A(\lambda)$
5. **Wartości własne** (wynika z pkt 4).

---

## 2. Wektor własny, wartość własna i podprzestrzeń własna endomorfizmu.

**Definicje:** Niech $\phi \in \text{End}(V)$.
- Skalar $\lambda \in K$ nazywamy **wartością własną** $\phi$, jeśli istnieje *niezerowy* wektor $\alpha \in V$ taki, że $\phi(\alpha) = \lambda \alpha$.
- Każdy wektor $\alpha \neq 0$ spełniający ten warunek nazywamy **wektorem własnym** dla wartości $\lambda$.
- Zbiór $V_{(\lambda)} = \{\alpha \in V \mid \phi(\alpha) = \lambda \alpha\}$ nazywamy **podprzestrzenią własną**. Zauważmy, że $V_{(\lambda)} = \ker(\phi - \lambda \cdot id_V)$, co dowodzi, że jest to podprzestrzeń liniowa.

**Twierdzenie:** Niezerowe wektory własne odpowiadające parami różnym wartościom własnym są liniowo niezależne.
**Dowód (indukcja po $k$):** Dla $k=1$ wektor niezerowy jest lnz. 
Załóżmy tezę dla $k$. Niech $\phi(\alpha_i) = \lambda_i \alpha_i$ dla $i=1,\dots,k+1$. Niech:
$a_1 \alpha_1 + \dots + a_k \alpha_k + a_{k+1} \alpha_{k+1} = 0 \quad (1)$
Przykładamy $\phi$ do obu stron:
$a_1 \lambda_1 \alpha_1 + \dots + a_k \lambda_k \alpha_k + a_{k+1} \lambda_{k+1} \alpha_{k+1} = 0 \quad (2)$
Od równania (2) odejmujemy równanie (1) pomnożone przez $\lambda_{k+1}$:
$a_1(\lambda_1 - \lambda_{k+1})\alpha_1 + \dots + a_k(\lambda_k - \lambda_{k+1})\alpha_k = 0$
Z założenia indukcyjnego $\alpha_1, \dots, \alpha_k$ są lnz, a skoro $\lambda_i \neq \lambda_{k+1}$, to zmusza $a_1 = \dots = a_k = 0$. Wstawiając to do (1) mamy $a_{k+1}\alpha_{k+1} = 0$, a skoro $\alpha_{k+1} \neq 0$, to $a_{k+1} = 0$. Teza zachodzi. $\blacksquare$

---

## 3. Wielomian charakterystyczny macierzy endomorfizmu. Wartość własna a wielomian.

**Definicja:** Dla $A \in M_{n \times n}(K)$ wielomianem charakterystycznym nazywamy wielomian:
$$w_A(\lambda) = \det(A - \lambda I)$$
Wielomian charakterystyczny endomorfizmu $\phi$ określa się jako wielomian charakterystyczny jego macierzy w dowolnej bazie (definicja poprawna dzięki punktowi 1).

**Postać:** Rozwinięcie wyznacznika $\det(A - \lambda I)$ daje wielomian stopnia $n$:
$$w_A(\lambda) = (-1)^n \lambda^n + (-1)^{n-1} \text{tr}(A) \lambda^{n-1} + \dots + \det(A)$$

**Twierdzenie:** Skalar $\lambda_0 \in K$ jest wartością własną macierzy $A$ $\iff$ $w_A(\lambda_0) = 0$.
**Dowód:** $\lambda_0$ jest wartością własną $\iff$ istnieje niezerowy $\alpha$ t.że $A\alpha = \lambda_0 \alpha \iff (A - \lambda_0 I)\alpha = 0 \iff$ układ ten ma niezerowe rozwiązanie $\iff$ macierz $(A - \lambda_0 I)$ jest nieodwracalna $\iff \det(A - \lambda_0 I) = 0 \iff w_A(\lambda_0) = 0$. $\blacksquare$

---

## 4. Endomorfizmy diagonalizowalne.

**Definicja:** Endomorfizm $\phi \in \text{End}(V)$ na przestrzeni skończenie wymiarowej nazywamy **diagonalizowalnym**, jeśli istnieje baza przestrzeni $V$ złożona wyłącznie z wektorów własnych endomorfizmu $\phi$. W tej bazie macierz $\phi$ jest diagonalna.

**Twierdzenie (Warunki równoważne):** Dla $\phi \in \text{End}(V)$ oraz $n = \dim V$, następujące warunki są równoważne:
1. $\phi$ jest diagonalizowalny.
2. Wielomian charakterystyczny rozkłada się na czynniki liniowe (pierwszego stopnia) nad ciałem $K$, a wymiar każdej podprzestrzeni własnej równa się krotności algebraicznej odpowiadającej jej wartości własnej.
3. Przestrzeń $V$ jest sumą prostą podprzestrzeni własnych: $V = \bigoplus_{i=1}^k V_{(\lambda_i)}$.
4. Suma wymiarów wszystkich podprzestrzeni własnych wynosi $n$.

---

## 5. Krotność algebraiczna i geometryczna. Zależność między nimi.

**Definicja:** Niech $\lambda_0$ będzie wartością własną endomorfizmu $\phi$.
- **Krotność geometryczna ($k_g$)** to wymiar podprzestrzeni własnej: $\dim(V_{(\lambda_0)})$.
- **Krotność algebraiczna ($k_a$)** to krotność $\lambda_0$ jako pierwiastka wielomianu charakterystycznego $w_{\phi}(\lambda)$.

**Twierdzenie:** Dla każdej wartości własnej zachodzi: $1 \le k_g \le k_a$.
**Dowód:** Niech $\dim V = n$, a $k = \dim V_{(\lambda_0)}$. Wybierzmy bazę podprzestrzeni własnej $v_1, \dots, v_k$ i uzupełnijmy ją wektorami $u_{k+1}, \dots, u_n$ do bazy przestrzeni $V$.
W tej bazie macierz $A$ endomorfizmu $\phi$ przyjmuje postać klatkową górnotrójkątną:
$$A = \begin{bmatrix} \lambda_0 I_k & B \\ 0 & C \end{bmatrix}$$
Gdzie blok $(n-k) \times k$ pod przekątną to zera, ponieważ $\phi(v_i) = \lambda_0 v_i$ dla wektorów własnych.
Wielomian charakterystyczny to $\det(A - \lambda I)$:
$$w_A(\lambda) = \det \begin{bmatrix} (\lambda_0 - \lambda) I_k & B \\ 0 & C - \lambda I \end{bmatrix} = \det((\lambda_0 - \lambda)I_k) \cdot \det(C - \lambda I) = (\lambda_0 - \lambda)^k \cdot w_C(\lambda)$$
Z postaci tej widać, że wielomian $w_A(\lambda)$ dzieli się przez $(\lambda - \lambda_0)^k$. Stąd krotność algebraiczna $k_a$ tego pierwiastka wynosi co najmniej $k$. Oznacza to, że $k_a \ge k_g$. $\blacksquare$

---
## 6. Zależność między wymiarem V, a wymiarami podprzestrzeni własnych.

Z faktu, że wektory własne odpowiadające różnym wartościom własnym są liniowo niezależne, wynika relacja wymiarów: suma podprzestrzeni własnych endomorfizmu $\phi \in \text{End}(V)$ dla parami różnych wartości własnych $\lambda_1, \dots, \lambda_k$ jest **sumą prostą**:
$$W = V_{(\lambda_1)} \oplus \dots \oplus V_{(\lambda_k)} \subseteq V$$
Stąd wynika nierówność wymiarów:
$$\sum_{i=1}^k \dim V_{(\lambda_i)} \le \dim V$$
Jeśli wiemy dodatkowo, że $\dim V_{(\lambda_i)} \le k_a(\lambda_i)$ (krotność geometryczna $\le$ krotność algebraiczna), to rzadko te sumy "wypełniają" całą przestrzeń $V$. Równość zachodzi wtedy i tylko wtedy, gdy $\phi$ jest diagonalizowalny.

---

## 7. Baza Jordana i twierdzenie Jordana.

**Definicja:** Macierzą Jordana (klatką Jordana) $J_k(\lambda) \in M_{k \times k}(K)$ nazywamy macierz, która na przekątnej ma skalar $\lambda$, tuż nad przekątną same $1$, a w pozostałych miejscach $0$.
Macierz $J$ nazywamy macierzą w postaci Jordana, jeśli jest to macierz klatkowa (blokowo-diagonalna), której klatkami są macierze Jordana.

**Twierdzenie Jordana:** Niech $\phi \in \text{End}(V)$, gdzie $\dim V = n$. Załóżmy, że wielomian charakterystyczny $w_\phi(\lambda)$ rozkłada się nad ciałem $K$ na czynniki liniowe (w przypadku ciała $\mathbb{C}$ tak jest zawsze, bo jest algebraicznie domknięte). 
Wówczas istnieje baza $\mathcal{A}$ przestrzeni $V$, w której macierz $M(\phi)_{\mathcal{A}}^{\mathcal{A}}$ ma postać Jordana. Macierz ta wyznaczona jest jednoznacznie z dokładnością do kolejności klatek.
Bazę $\mathcal{A}$ nazywamy **bazą Jordana**. Złożona jest ona z tzw. wektorów dołączonych (głównych) wyższych rzędów (np. dla $v_k$ mamy $(\phi-\lambda id)v_k = v_{k-1}$).

---

## 8. Podprzestrzenie niezmiennicze.

**Definicja:** Podprzestrzeń liniową $W \subseteq V$ nazywamy **podprzestrzenią $\phi$-niezmienniczą** endomorfizmu $\phi \in \text{End}(V)$, jeśli dla każdego wektora $\alpha \in W$ obraz $\phi(\alpha)$ również należy do $W$. Formalnie:
$$\phi(W) \subseteq W$$

**Fakt:** Jeśli $\dim V = n$, a $W$ jest $k$-wymiarową podprzestrzenią $\phi$-niezmienniczą, to wybierając bazę $v_1, \dots, v_k$ przestrzeni $W$ i dopełniając ją wektorami do bazy całej przestrzeni $V$, macierz endomorfizmu $\phi$ w tej bazie będzie klatkowa górnotrójkątna (blok pod $W$ ma zera). Wynika z tego, że wielomian charakterystyczny endomorfizmu obciętego $\phi|_W$ zawsze dzieli wielomian charakterystyczny $\phi$.

---

## 9. Podprzestrzeń cykliczna.

![[Pasted image 20260620185250.png]]

---

## 10. Twierdzenie Cayleya-Hamiltona.

![[Pasted image 20260620185331.png]]

![[Pasted image 20260620185347.png]]