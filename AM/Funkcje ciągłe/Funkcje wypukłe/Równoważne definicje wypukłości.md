Niech $I \subset \R$ będzie przedziałem oraz $f : I \to \R$. 

Następujące warunki są równoważne
1. $f$ jest wypukła
2.  dla $x < y < z$ mamy
$$\frac{f(y)-f(x)}{y-x} \le \frac{f(z)-f(x)}{z-x}$$
3.  dla $x < y < z$ mamy
$$\frac{f(y)-f(x)}{y-x} \le \frac{f(z)-f(y)}{z-y}$$
4.  dla $x < y < z$ mamy
$$\frac{f(z)-f(x)}{z-x} \le \frac{f(z)-f(y)}{z-y}$$

> [!hint] Interpretacja geometryczna
> Warunek ten oznacza, że sieczne dane wzorem $F(x,y) = \frac{f(x)-f(y)}{x-y}$ są niemalejące po ustaleniu jednej ze zmiennych

Jeśli $f$ jest ściśle wypukła to nierówności są ostre. Jeśli $f$ jest wklęsła nierówności są na odwrót.
![[SieczneWypuklosc.png]]

*Dowód.*
$(\implies)$ Załóżmy, że $f$ jest wypukła na $I$. Z definicji wypukłości, dla dowolnych trzech punktów $a < c < b$ należących do $I$ zachodzi nierówność ilorazów różnicowych:
$$\frac{f(c) - f(a)}{c - a} \le \frac{f(b) - f(c)}{b - c}$$
Wybierzmy dowolne $x, y \in I$ takie, że $x < y$. Dla dostatecznie małych $h > 0$ zachodzi $x < x+h < y$ oraz $x < y-h < y$.
Stosując powyższą nierówność dla punktów $x < x+h < y$, otrzymujemy:
$$\frac{f(x+h) - f(x)}{h} \le \frac{f(y) - f(x+h)}{y - x - h}$$
Analogicznie, dla punktów $x+h < y-h < y$ mamy:
$$\frac{f(y) - f(x+h)}{y - x - h} \le \frac{f(y) - f(y-h)}{h}$$
Z przechodniości relacji nierówności dostajemy:
$$\frac{f(x+h) - f(x)}{h} \le \frac{f(y) - f(y-h)}{h}$$
Przechodząc do granicy jednostronnej przy $h \to 0^+$, po lewej stronie otrzymujemy definicję pochodnej $f'(x)$, a po prawej stronie (poprzez podstawienie t=-h) pochodną $f'(y)$:
$$\lim_{h \to 0^+} \frac{f(x+h) - f(x)}{h} \le \lim_{h \to 0^+} \frac{f(y) - f(y-h)}{h}$$
$$f'(x) \le f'(y)$$
Zatem funkcja $f'$ jest niemalejąca.

$(\impliedby)$ Załóżmy, że $f'$ jest niemalejąca na $I$. Chcemy wykazać, że $f$ jest wypukła. Wystarczy dowieść, że dla dowolnych $x, y \in I$ takich, że $x < y$, oraz dla każdego $z \in (x, y)$ zachodzi:

$$\frac{f(z) - f(x)}{z - x} \le \frac{f(y) - f(z)}{y - z}$$

Na mocy twierdzenia Lagrange'a o wartości średniej:
1. Dla funkcji $f$ na przedziale $[x, z]$ istnieje $c_1 \in (x, z)$ takie, że:
$$f'(c_1) = \frac{f(z) - f(x)}{z - x}$$
2. Dla funkcji $f$ na przedziale $[z, y]$ istnieje $c_2 \in (z, y)$ takie, że:
$$f'(c_2) = \frac{f(y) - f(z)}{y - z}$$
Ponieważ $c_1 < z < c_2$, zachodzi $c_1 < c_2$. Z założenia, że $f'$ jest funkcją niemalejącą, wynika nierówność:
$$f'(c_1) \le f'(c_2)$$
Podstawiając wyznaczone ilorazy różnicowe, otrzymujemy:
$$\frac{f(z) - f(x)}{z - x} \le \frac{f(y) - f(z)}{y - z}$$
Niech $z = \lambda x + (1-\lambda)y$ dla pewnego $\lambda \in (0, 1)$. Wówczas $z - x = (1-\lambda)(y - x)$ oraz $y - z = \lambda(y - x)$. Podstawiając te zależności do powyższej nierówności:
$$\frac{f(z) - f(x)}{(1-\lambda)(y - x)} \le \frac{f(y) - f(z)}{\lambda(y - x)}$$
Mnożąc obustronnie przez dodatni czynnik $\lambda(1-\lambda)(y - x)$, dostajemy:
$$\lambda(f(z) - f(x)) \le (1-\lambda)(f(y) - f(z))$$
$$\lambda f(z) - \lambda f(x) \le f(y) - f(z) - \lambda f(y) + \lambda f(z)$$
$$f(z) \le \lambda f(x) + (1-\lambda)f(y)$$
Zatem funkcja $f$ jest wypukła na $I$.