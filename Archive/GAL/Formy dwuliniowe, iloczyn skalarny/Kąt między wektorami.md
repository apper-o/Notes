Niech $\langle, \rangle$ będzie iloczynem skalarnym na przestrzeni $V$. Niech $\alpha, \beta$ będą niezerowymi wektorami przestrzeni $V$. 

Kąt między wektorami $\alpha$ i $\beta$ (niezorientowany) to liczba $\theta \in [0, \pi]$. taka, że
$$\frac{\langle \alpha, \beta \rangle}{||\alpha|| \cdot ||\beta||} = \cos \theta$$


*Wyprowadzenie.* Niech $\alpha, \beta$ będą wektorami zaczepionymi w jednym punkcie. Tworzymy wektor łączący $\beta - \alpha$. Z własności cosinusa
$$||\beta - \alpha||^2 = ||\alpha||^2 + ||\beta||^2 - 2||\alpha||\cdot||\beta|| \cos \theta $$
Z drugiej strony z definicji normy mamy
$$||\beta - \alpha||^2 = \langle\beta-\alpha, \beta - \alpha\rangle = ||\beta||^2 - 2 \langle\beta, \alpha\rangle +||\alpha||^2$$
Odejmując stronami otrzymujemy
$$\cos \theta = \frac{\langle \alpha, \beta \rangle}{||\alpha|| \cdot ||\beta||}$$
