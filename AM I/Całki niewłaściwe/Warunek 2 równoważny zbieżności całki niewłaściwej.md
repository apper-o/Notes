Niech $f : [a, \infty) \to [a, \infty)$, gdzie $a \ge 0$ będzie funkcją nierosnącą. Następujące warunki są równoważne:
1. Całka niewłaściwa $\int _{a}^\infty f(x)dx$ jest zbieżna
2. Szereg $S = \sum_{n=a+1}^\infty f(n)$ jest zbieżny

*Dowód.* Skoro $f$ nieujemna i nierosnąca to dla $n \ge a + 1$ mamy
$$\int_{n-1}^n f(x) \ dx \ge \inf_{[n-1, n]} f = f(n) = \sup_{[n,n+1]} f = \int_{n}^{n+1} f(x) \ dx$$
Sumując od $k = \lfloor a + 1\rfloor$ dla pewnego $m$ mamy
$$\sum_{n=k} ^ m \int_{n-1}^n f(x) \ dx \ge \sum_{n=k}^m f(n) = \sum_{n=k}^m \int_{n}^{n+1} f(x) \ dx$$
równoważnie
$$\int_{k-1}^m f(x) \ dx \ge S(m) \ge \int_{k}^{m+1} f(x) \ dx$$
Zatem jeśli całka jest zbieżna to też suma jest zbieżna, bo ze zbieżności całki wynika jej ograniczoność (ciąg monotoniczny zbieżny $\iff$ ograniczony). 
Podobnie jeśli suma zbieżna to całka też jest zbieżna, bo jest ograniczona.
![[Pasted image 20260607151124.png]]
Ponieważ pole pod wykresem (całka) jest „ściśnięte” między dwoma szeregami (sumą zielonych i sumą czerwonych prostokątów), oba te obiekty zachowują się tak samo w nieskończoności ($n \to \infty$):
- **Jeśli całka niewłaściwa $\int_{1}^{\infty} f(x) \, dx$ jest zbieżna** (ma skończone pole), to szereg $\sum_{n=1}^{\infty} f(n)$ również **musi być zbieżny**, ponieważ jego sumy częściowe są ograniczone od góry.
- **Jeśli całka niewłaściwa jest rozbieżna do $\infty$**, to szereg również **musi być rozbieżny do $\infty$**, bo dolne prostokąty „wypychają” sumę szeregu do nieskończoności.

>[!warning] Brak założenia ciągłości
>Zbiór punktów nieciągłości funkcji nierosnącej jest co najwyżej przeliczalny, więc z twierdzenia charakteryzującego funkcje całkowalne w sensie Riemanna wynika, że funkcja nierosnąca jest całkowalna w sensie Riemanna na każdym przedziale skończonym.