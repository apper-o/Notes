Klasa języków rozpoznawanych przez deterministyczne automaty ze stosem jest mniejsza, niż klasa języków bezkontekstowych.

*Dowód.* Deterministyczne automaty ze stosem są podzbiorem PDA, więc wystarczy wykazać, że są różne. Faktycznie, DCFL są zamknięte na domknięcia, a CFL nie, a zatem są różne.

>[!example] Przykład języka będącego CFL, ale nie DCFL
>Definiujemy $L = L_1 \cup L_2$, gdzie
>$$L_1 = \{a^nb^nc^m : n,m \in \N \} \quad \quad L_2 = \{a^nb^mc^n : n,m \in \N\}$$

*Dowód.* $L$ jest CFL jako suma języków CFL. Żeby udowodnić, że nie jest DCFL można wykazać, że jego dopełnienie nie jest CFL. 

Załóżmy nie wprost, że $\Sigma^* \setminus L$ jest CFL. Wówczas $K = (\Sigma^* \setminus L) \cap \{a^*b^*c^*\}$ też jest CFL, bo CFL są zamknięte na przecięcia. Mamy
$$K = \{a^nb^mc^k : m \ne n \ne k\}$$
Z lematu Ogdena stwierdzamy, że język ten nie może być CFL.

Niech $N$ będzie stałą z lematu Ogdena. Rozważmy słowo $w = a^Nb^{N!}c^{N!+n}$, w którym zaznaczamy wszystkie litery $a$. Na mocy lematu istnieje podział $w = uxyzv$ taki, że 
1. $xz$ ma co najmniej jedną zaznaczoną pozycję
2. $xyz$ posiada co najwyżej $N$ zaznaczonych pozycji
3. $ux^kyz^kv \in L$ dla każdego $k \ge 0$.

Najpierw rozważmy przypadek, gdzie któreś ze słów $x, z$ ma dwie różne litery. Wówczas dla $k =2$ otrzymujemy słowo spoza języka $a^*b^*c^*$.

Załóżmy teraz, że oba słowa $x, z$ używają co najwyżej jednej litery każde. Niech $x = a^m$ dla $1 \le m \le N$. Rozważmy przypadki ze względu na $z$.
1. $z = a^n$ : wówczas dla $k = \frac{N!}{n+m}$ sprzeczność
2. $z = b^n$ : wówczas dla $k  = \frac{N!}{m}$ sprzeczność
3. $z = c^n$ : wówczas dla $k = \frac{N! - N}{m}$ sprzeczność

