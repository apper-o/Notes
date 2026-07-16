### Twierdzenie: Różniczkowalność implikuje ciągłość
~
Jeśli $f : \R^n \supset \Omega \to \R^m$ jest różniczkowalna w punkcie $\mathbf a \in \Omega$, to $f$ jest ciągła w punkcie $\mathbf a$.

*Dowód.* Korzystamy definicji z funkcją błędu w [[Różniczkowalność funkcji wielu zmiennych]] oraz ciągłości przekształceń liniowych. Dla $\mathbf h \to 0$ mamy
$$f(\mathbf a + \mathbf h) - f(\mathbf a) = Df(\mathbf a) \mathbf h + \| \mathbf h \| \cdot r(\mathbf h) \to \mathbf 0 \in \R^m$$
co oznacza, że $f$ jest ciągła w punkcie $\mathbf a$.

>[!hint] Pochodne cząstkowe a różniczkowalność
>Istnienie pochodnych cząstkowych funkcji $f$ w danym punkcie jest warunkiem koniecznym różniczkowalności $f$ w tym punkcie.
>Nie jest to jednak warunek dostateczny, gdyż z istnienia pochodnych cząstkowych (a nawet wszystkich pochodnych kierunkowych) nie wynika ciągłość (co zostało pokazane w przykładach).
<!--SR:!2026-07-25,11,270-->
