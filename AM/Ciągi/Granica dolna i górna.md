Niech $(b_n)$ będzie ciągiem liczb rzeczywistych

### Definicja 1
**Granicą górną** ciągu $(b_n)$ nazywamy element zbioru $\R \cup \{\pm \infty\}$ określony następująco
$$\limsup_{n \to \infty} b_n := \inf _{n \in N} (\sup_{m \ge n}b_m)$$
**Granicą dolną** ciągu $(b_n)$ nazywamy element zbioru $\R \cup \{\pm \infty\}$ określony następująco
$$\liminf_{n \to \infty} b_n := \sup _{n \in N} (\inf_{m \ge n}b_m)$$
Prawdziwe są równości
$$\limsup_{n\to \infty} b_n = \inf_{n \in \N}(\sup_{m \ge n} b_m) = \lim_{n \to \infty} (\sup_{m \ge n} b_m)$$
$$\liminf_{n\to \infty} b_n = \sup_{n \in \N}(\inf_{m \ge n} b_m) = \lim_{n \to \infty} (\inf_{m \ge n} b_m)$$

### Definicja 2
Niech $A$ oznacza zbiór wszystkich punktów skupienia ciągu $a_n$, a zatem $a \in A \iff$ istnieje podciąg $(a_{n_i})$ zbieżny do $a$. Tak określony zbiór $A$ nazywamy **zbiorem granic częściowych** ciągu $(a_n)$.  Definiujemy
$$\limsup_{n\to\infty} a_n = \sup A \quad \quad \liminf_{n\to\infty} a_n = \inf A$$

