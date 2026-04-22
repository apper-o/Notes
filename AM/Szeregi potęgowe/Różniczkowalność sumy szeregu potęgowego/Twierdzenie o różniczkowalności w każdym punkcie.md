Niech $R > 0$ będzie promieniem zbieżności szeregu potęgowego
$$S(z) = \sum_{n=0}^\infty a_nz^n$$

Wtedy funkcja $S$ ma pochodną w każdym punkcie $z \in \{w \in \C : |w| < R\}$ i prawdziwy jest wzór
$$S'(z) = \sum_{n=1}^\infty na_nz^{n-1}$$

*Dowód.* Dla ustalonego $z$ szereg $\sum_{n=1}^\infty na_nz^{n-1}$ jest zbieżny wtedy i tylko wtedy, gdy zbieżny jest szereg o wyrazach $na_nz^n$.

Skoro $n ^{\frac1n} \to 1$ dla $n\to \infty$ to
$$\limsup_{n\to\infty} |na_n|^{\frac 1n} = \limsup_{n\to\infty} |a_n|^\frac{1}{n} = \frac 1R$$
zatem szereg utworzony z pochodnych kolejnych składników szeregu $S(z)$ jest zbieżny bezwzględnie i jednostajnie na każdym kole $D_u = \{z : |z| \le u\}$ dla $u < R$. Tezę otrzymujemy z twierdzenia o różniczkowaniu ciągów funkcyjnych (wariant zespolony).
