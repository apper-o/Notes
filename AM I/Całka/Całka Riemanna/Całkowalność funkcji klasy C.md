Każda funkcja $f \in C([a,b])$ jest całkowalna w sensie Riemanna (tzn. $f \in \mathscr{R}([a,b])$). Ponadto jej całka Riemanna ($I_R$) i całka Newtona ($I_N$) są równe.
#### Dowód. 
**Część 1: Całkowalność w sensie Riemanna**
1. Z założenia o ciągłości $f$ na przedziale domkniętym $[a,b]$ wynika (na mocy twierdzenia Weierstrassa o osiąganiu kresów), że na każdym podprzedziale $[x_{i-1}, x_i]$ dowolnego podziału $P$ funkcja przyjmuje swoje wartości najmniejsze i największe.
2. Ustalmy dowolne $\varepsilon > 0$. Z [[Twierdzenie o przybliżaniu całki sumami całkowymi]] wiemy, że dla dostatecznie drobnego podziału $P$, powyższe sumy różnią się od całki Newtona $I_N$ o mniej niż $\varepsilon$
$$|I_N - D(P,f)| < \varepsilon \quad \text{oraz} \quad |I_N - G(P,f)| < \varepsilon$$
3. Z powyższego wynika natychmiast warunek całkowalności:
$$G(P,f) - D(P,f) < 2\varepsilon$$
Wobec dowolności $\varepsilon$, spełniony jest warunek całkowalności w sensie Riemanna, co oznacza, że $f \in \mathscr{R}([a,b])$.

**Część 2: Równość całek $I_N = I_R$**
Rozpisując moduły z punktu 3, otrzymujemy nierówności wiążące sumy i całkę Newtona $I_N$:
$$I_N - \varepsilon < D(P,f) \le G(P,f) < I_N + \varepsilon$$
Zatem liczby $I_N$, $D(P,f)$ oraz $G(P,f)$ należą do wspólnego przedziału otwartego $J$ o długości $2\varepsilon$.
Z definicji całki Riemanna wiemy, że wartość całki $I_R$ zawsze znajduje się pomiędzy sumą dolną a górną dla dowolnego podziału $P$:
$$D(P,f) \le I_R \le G(P,f)$$
Skoro $I_R$ leży pomiędzy sumami, a te zawierają się w przedziale $J$, to również $I_R \in J$. Implikuje to dystans między całkami:
$$|I_N - I_R| < 2\varepsilon$$
Ponieważ nierówność ta zachodzi dla każdego $\varepsilon > 0$, musi zachodzić równość:
$$I_R = I_N \quad \blacksquare$$