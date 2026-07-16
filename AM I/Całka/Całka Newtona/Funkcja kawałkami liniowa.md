Funkcja $g:[a,b] \to \R$ jest **kawałkami liniowa** jeśli $g$ jest ciągła na $[a,b]$ i przedział $[a,b]$ jest sumą skończenie wielu przedziałów $[x_{i-1}, x_i]$, na których $g(x) = \alpha_i x +\beta_i$ dla pewnych $\alpha_i, \beta_i$.

Każda funkcja ciągła $f: [a,b] \to \R$ jest granicą jednostajnie zbieżnego na $[a,b]$ ciągu funkcji kawałkami liniowych. 

### Twierdzenie
Każda funkcja ciągła $f : [a, b] \to \R$ jest granicą jednostajnie zbieżnego na $[a, b]$ ciągu funkcji kawałkami liniowych.


![[Pasted image 20260610114038.png]]

### Lemat Riemanna-Lebesgue'a
**Twierdzenie:**
Niech $f: [a, b] \to \mathbb{R}$ będzie funkcją ciągłą ($f \in C([a, b])$). Wówczas:
$$\lim_{n \to \infty} \int_a^b f(x) \sin(nx) \, dx = 0$$
*Dowód.*
##### Krok 1: Dowód dla funkcji kawałkami liniowej
Niech $g: [a, b] \to \mathbb{R}$ będzie funkcją kawałkami liniową. Z definicji oznacza to, że istnieje rozbicie przedziału $[a, b]$ punktami $a = x_0 < x_1 < \dots < x_m = b$ takie, że dla każdego $i \in \{1, \dots, m\}$ oraz $x \in [x_{i-1}, x_i]$ zachodzi:
$$g(x) = \alpha_i x + \beta_i \quad \text{gdzie } \alpha_i, \beta_i \in \mathbb{R}$$
Obliczamy całkę na pojedynczym podprzedziale $[x_{i-1}, x_i]$ stosując całkowanie przez części ($u = \alpha_i x + \beta_i \implies du = \alpha_i dx$, $dv = \sin(nx)dx \implies v = -\frac{1}{n}\cos(nx)$):
$$\int_{x_{i-1}}^{x_i} g(x) \sin(nx) \, dx = \left[ -\frac{\alpha_i x + \beta_i}{n} \cos(nx) \right]_{x_{i-1}}^{x_i} + \frac{\alpha_i}{n} \int_{x_{i-1}}^{x_i} \cos(nx) \, dx$$
$$= \left[ -\frac{\alpha_i x + \beta_i}{n} \cos(nx) \right]_{x_{i-1}}^{x_i} + \left[ \frac{\alpha_i}{n^2} \sin(nx) \right]_{x_{i-1}}^{x_i}$$
Szacujemy moduł tej całki korzystając z nierówności trójkąta oraz ograniczenia $|\sin(nx)| \le 1$ i $|\cos(nx)| \le 1$:
$$\left| \int_{x_{i-1}}^{x_i} g(x) \sin(nx) \, dx \right| \le \frac{|\alpha_i x_i + \beta_i| + |\alpha_i x_{i-1} + \beta_i|}{n} + \frac{2|\alpha_i|}{n^2}$$
Dla ustalonego podziału mianowniki dążą do nieskończoności przy $n \to \infty$, stąd dla każdego $i$:
$$\lim_{n \to \infty} \int_{x_{i-1}}^{x_i} g(x) \sin(nx) \, dx = 0$$
Ponieważ całka po przedziale $[a, b]$ jest sumą skończenie wielu takich składników ($m$ jest ustalone i skończone), otrzymujemy:
$$\lim_{n \to \infty} \int_a^b g(x) \sin(nx) \, dx = \sum_{i=1}^m \lim_{n \to \infty} \int_{x_{i-1}}^{x_i} g(x) \sin(nx) \, dx = 0$$
#### Krok 2: Aproksymacja jednostajna funkcji ciągłej
Ustalmy dowolne $\varepsilon > 0$. Ponieważ $f \in C([a, b])$, a przedział $[a, b]$ jest zwarty, funkcja $f$ jest na mocy twierdzenia Cantora jednostajnie ciągła. Stąd istnieje funkcja kawałkami liniowa $g: [a, b] \to \mathbb{R}$ będąca łamaną wpisaną w wykres funkcji $f$, która aproksymuje $f$ jednostajnie z dokładnością do $\frac{\varepsilon}{2(b-a)}$, czyli:
$$\sup_{x \in [a, b]} |f(x) - g(x)| < \frac{\varepsilon}{2(b-a)}$$
#### Krok 3: Szacowanie końcowe
Zapisujemy całkę wyjściową i stosujemy tożsamość $f(x) = f(x) - g(x) + g(x)$:
$$\left| \int_a^b f(x) \sin(nx) \, dx \right| = \left| \int_a^b \big(f(x) - g(x)\big) \sin(nx) \, dx + \int_a^b g(x) \sin(nx) \, dx \right|$$
Korzystając z nierówności trójkąta dla całek:
$$\left| \int_a^b f(x) \sin(nx) \, dx \right| \le \int_a^b |f(x) - g(x)| \cdot |\sin(nx)| \, dx + \left| \int_a^b g(x) \sin(nx) \, dx \right|$$
Skoro $|\sin(nx)| \le 1$, pierwszy składnik szacujemy następująco:
$$\int_a^b |f(x) - g(x)| \cdot |\sin(nx)| \, dx \le \int_a^b \frac{\varepsilon}{2(b-a)} \cdot 1 \, dx = \frac{\varepsilon}{2(b-a)} \cdot (b-a) = \frac{\varepsilon}{2}$$
Dla drugiego składnika, na mocy Kroku 1, wiemy, że zbiega on do zera. Z definicji granicy ciągu, dla ustalonego $\varepsilon > 0$ istnieje takie $N \in \mathbb{N}$, że dla wszystkich $n \ge N$ zachodzi:
$$\left| \int_a^b g(x) \sin(nx) \, dx \right| < \frac{\varepsilon}{2}$$
Ostatecznie, łącząc oba oszacowania, dla każdego $n \ge N$ otrzymujemy:
$$\left| \int_a^b f(x) \sin(nx) \, dx \right| < \frac{\varepsilon}{2} + \frac{\varepsilon}{2} = \varepsilon$$
Co wobec dowolności wyboru $\varepsilon > 0$ kończy dowód formalny. $\blacksquare$
