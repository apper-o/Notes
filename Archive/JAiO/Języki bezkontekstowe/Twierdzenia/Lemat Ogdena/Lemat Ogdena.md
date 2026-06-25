Niech $L \subseteq A^*$ będzie językiem bezkontekstowym.

Istnieje taka stała $N\in \N$,że każde słowo $w\in L$ takie, że $|w| \ge N$ posiada faktoryzację
$$ w = \text{prefix} \cdot \text{left} \cdot \text{infix} \cdot \text{right} \cdot \text{suffix} $$
o następujących własnościach
1. słowo $\text{left} \cdot \text{right}$ zawiera co najmniej jedną zaznaczoną pozycję
2. słowo $\text{left} \cdot \text{infix} \cdot \text{right}$ ma co najwyżej $N$ zaznaczonych pozycji
3. dla $k\ge0$ słowo $w_k =$ $\text{prefix} \cdot \text{left}^k \cdot \text{infix} \cdot \text{right}^k \cdot \text{suffix} \in L$

>[!hint] Obserwacja
Lemat o pompowaniu jest szczególnym przypadkiem lematu Ogdena, który można otrzymać zaznaczając wszystkie litery rozważanego słowa

*Dowód.* Niech $\mathcal G$ będzie gramatyką w [[Postać normalna Chomskyego|CNF]] rozpoznającą język $L$. Niech $N = 2^{N_\mathcal G + 1}$. Rozważmy słowo $w \in L$ o długości co najmniej $N$ z zaznaczonymi przynajmniej $N$ pozycjami. 

Ustalmy drzewo parsowania $w$ w gramatyce $\mathcal G$, wybierzmy pewną ścieżkę w tym drzewie od korzenia do liścia wedle następującej reguły: schodzimy zawsze do takiego dziecka, które ma przynajmniej połowę zaznaczonych pozycji (liści poddrzewa swojego ojca) w swoim poddrzewie. 

Na początku zaznaczonych jest co najmniej $N = 2^{|N_\mathcal G| +1}$ pozycji, więc zanim dojdziemy do liścia (za każdym razem tracąc co najwyżej połowę zaznaczonych pozycji) zobaczymy $|N_\mathcal G| + 1$ nieterminali, uzyskamy więc powtórzenie dające pompowanie.  

### [[Przykład]]