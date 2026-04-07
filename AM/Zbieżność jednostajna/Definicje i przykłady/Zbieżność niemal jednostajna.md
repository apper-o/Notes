
> [!info] Definicja formalna
> 
> Ciąg funkcyjny $f_n(x)$ jest zbieżny **niemal jednostajnie** do funkcji granicznej $f(x)$ na zbiorze $X$ (zwykle $X = \mathbb{R}$), jeżeli jest zbieżny jednostajnie do funkcji $f(x)$ na każdym **[[Zbiór zwarty|zwartym podzbiorze]]** $K \subset X$.

W przypadku prostej rzeczywistej $\mathbb{R}$, zbiory zwarte to po prostu przedziały domknięte i ograniczone postaci $[-M, M]$, gdzie $M > 0$.

Matematycznie oznacza to, że dla każdego dowolnie wybranego $M > 0$ zachodzi:

$$\lim_{n \to \infty} \left( \sup_{x \in [-M, M]} |f_n(x) - f(x)| \right) = 0$$

### Najważniejsze informacje

- **Hierarchia zbieżności:** Zbieżności układają się w ciąg implikacji (od najsilniejszej do najsłabszej):
    **Jednostajna** $\implies$ **Niemal jednostajna** $\implies$ **Punktowa**
    _(Uwaga: Implikacje odwrotne na ogół nie są prawdziwe!)_
- **Jak badać w praktyce?**
    1. Wyznacz granicę punktową $f(x)$.
    2. Zamiast szukać supremum na całym $\mathbb{R}$, ogranicz dziedzinę do przedziału $[-M, M]$.
    3. Sprawdź, czy granica tego "lokalnego" supremum przy $n \to \infty$ wynosi zero.
- **Intuicja (Metafora "Klatki"):** Zbieżność niemal jednostajna pozwala nam zbudować dowolnie wielką klatkę (przedział $[-M, M]$). Najpierw ustalamy rozmiar klatki, a dopiero potem dobieramy odpowiednio daleki wyraz ciągu (odpowiednie $n$), dla którego funkcja "wypłaszcza się" wewnątrz tej konkretnej klatki.
- **Dlaczego wprowadzono ten koncept?** Wiele ciągów funkcji ma problem z "uciekającymi" brzegami w nieskończoności. Zbieżność niemal jednostajna pozwala zachować bardzo dobre własności funkcji (jak ciągłość granicy czy możliwość całkowania wyraz po wyrazie) na interesujących nas, ograniczonych obszarach, nawet jeśli na całej nieskończonej prostej funkcje "psują się".

### Klasyczny przykład kontradyktoryjny (Jednostajna vs Niemal jednostajna)

Ciąg $f_n(x) = \frac{x}{n}$ na zbiorze $\mathbb{R}$:
- **Jest zbieżny niemal jednostajnie**, bo na dowolnym przedziale $[-M, M]$ supremum różnicy wynosi $\frac{M}{n}$ i dąży do zera, gdy $n \to \infty$.
- **NIE jest zbieżny jednostajnie**, bo dla każdego $n$ wykres funkcji ucieka do nieskończoności, gdy $x \to \infty$ (supremum na całym $\mathbb{R}$ wynosi $\infty$).