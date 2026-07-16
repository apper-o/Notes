Twierdzenie Lagrange'a nie zachodzi dla funkcji o wartościach zespolonych, dlatego należy osobno rozważyć ten przypadek.

### [[AM I/Zbieżność jednostajna/Różniczkowanie ciągów funkcyjnych/Przypadek zespolony/Terminologia/Terminologia|Terminologia]]

>[!theorem] Twierdzenie
>Niech $W$ będzie domkniętym, wypukłym i ograniczonym podzbiorem $\C$ oraz:
>1. $f_n: W \to \C$ są różniczkowalne
>2. $f_n \rrarrow g$ na $W$
>3. istnieje $z_0$ takie, że ciąg $(f_n(z_0))$ jest zbieżny
>
> Wówczas 
> 1. $f_n \rrarrow f: W \to \C$
> 2. $f' = g$

*Dowód.* Postępujemy analogicznie do przypadku rzeczywistego - musimy jedynie zmienić część z twierdzeniem Lagrange'a o wartości średniej.

>[!lemma] Lemat 1
Niech $\phi, \psi: [0,1] \to \R$ ciągłe i różniczkowalne w $(0, 1)$. Jeśli $a>1$ to funkcja
$$\Phi _a(t) = (\varphi^2(t)+\psi^2(t))^{a/2}$$
jest różniczkowalna w $(0,1)$ i prawdziwa jest nierówność
$$|\Phi_a'(t)| \le a(\varphi^2(t) + \psi^2(t))^{(a-1)/2} \cdot ((\varphi'(t))^2+(\psi(t))^2)^{1/2}$$

*Dowód lematu 1.* 





[[Twierdzenie o wartości średniej - wariant zespolony]]