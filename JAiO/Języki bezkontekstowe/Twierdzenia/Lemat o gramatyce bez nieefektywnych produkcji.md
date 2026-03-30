Niech $L\subseteq A^*$ będzie językiem bezkontekstowym.

Istnieje gramatyka bez [[Nieefektywne produkcje|nieefektywnych produkcji]], która generuje język $L - \{\eps\}$

*Dowód.* Ustalmy dowolną gramatykę $\mathcal G$ generującą język $L$. Załóżmy, że $L \neq \varnothing$ (pusta gramatyka nie ma nieefektywnych produkcji).

Dla każdego nieterminala $q$ takiego, że nie istnieje żadne skończone drzewo parsowania o korzeniu w $q$ (czyli wpadamy w pętle i nie da się wygenerować końcowych znaków) usuwamy go oraz wszystkie reguły, w których występuje z gramatyki 

Dla każdego nieterminala $p$, który generuje wyłącznie słowo puste usuwamy go i zastępujemy go słowem pustym $\eps$ (np. $A\to apb$ zostanie zamienione na $A\to ab$).

Tworzymy nową gramatykę $H$, która skraca wszystkie ciągi produkcji 
$$q_0 \to q_1 \to \ldots \to q_n \to w$$
w produkcje
$$ q_0 \to w$$



![[Pasted image 20260329195623.png|center]]
