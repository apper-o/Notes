Niech $k \in \N$ .Niech $f : \Sigma^* \to \Gamma^*$. Następujące warunki są równoważne
1. funkcja $f$ jest obliczana przez jednotaśmową deterministyczną maszynę Turinga
2. funkcja $f$ jest obliczana przez $k$-taśmową deterministyczną maszynę Truinga

*Dowód.* Przed rozpoczęciem należy odnotować, że rozważana funkcja jest częściowa, a zatem dla niektórych argumentów może nie przyjmować żadnej wartości.

$(1) \implies (2)$. Konstruujemy maszynę, która zamiast przechodzić do stanu końcowego przepisuje wynik z pierwszej taśmy na ostatnią, a następnie terminuje. 

$(1) \impliedby (2)$. Dla danej maszyny $k$-taśmowej $\mathcal M_k$ tworzymy maszynę jednotaśmową $\mathcal M$ obliczającą funkcję częściową $f_{\mathcal M_k}$ symulując działanie maszyny $\mathcal M_k.$ Maszyna $\mathcal M$ będzie na swojej taśmie pamiętać konfigurację maszyny $\mathcal M_k.$ Oczywiście na każdą tranzycję maszyny $k$-taśmowej będzie przypadać wiele tranzycji maszyny jednotaśmowej. Rozszerzmy alfabet maszyny $\mathcal M$ o litery z podkreśleniami, których będziemy używać do oznaczania miejsc na które wskazują głowice maszyny $\mathcal M_k$. Oznaczmy przez $u(w_i, n_i)$ słowo $w_i$ z podkreśloną (forma zapisu pozycji głowicy) literą na pozycji $n_i$. Maszyna $\mathcal M$ na taśmie będzie trzymać
$$q\$u(w_1,n_1)\#u(w_2, n_2)\#\ldots \#u(w_k,n_k)@$$
gdzie
* q to aktualny stan maszyny $\mathcal M_k$
* $w_i$ to słowo na $i$-tej taśmie maszyny $\mathcal M_k$
* $n_i$ to pozycja $i$-tej głowicy maszyny $M_k$
Aby symulować maszynę $\mathcal M_k$ maszyna $\mathcal M$ kolejno:
1. Sprawdza, którą tranzycję $t$ maszyny $\mathcal M_k$ musi wykonać, w tym celu odczytuje stan $q$ oraz litery znajdujące się na pozycjach podkreślonych zapamiętując wszystkie odczytane informacje w swoim stanie.
2. Zamienia litery podkreślone zgodnie z tranzycją $t$ oraz przesuwa w razie potrzeby podkreślenia. Jeżeli głowica wychodzi w prawą stronę, poza zarezerwowany obszar, należy przesunąć o jedną kratkę w prawo część taśmy znajdującą się po prawej stronie od rozważanego pola.
3. Zamienia stan $q$ na nowy stan $p$ chyba, że $p = q_f$. W takim wypadku zanim $\mathcal M$ zakończy pracę przesuwa całą swoją taśmę w prawo o $|w_k|$ pozycji, przepisuje na początek aktualna zawartość $k$-tej taśmy $\mathcal M_k$ (słowo $w_k$) oraz czyści taśmę tak, aby przepisanie $w_k$ pozostało wynikiem obliczenia. Dopiero po wykonaniu całego procesu czyszczenia taśmy terminuje.
$$\qed$$
>[!hint] Wniosek
>Dodanie dodatkowych taśm, chociaż pomaga zapisywać algorytmy, nie zwiększa siły wyrazu. Maszyny Turinga z taśmami dwustronnymi mają tę samą siłę wyrazu, ponieważ możemy symulować taśmy dwustronną dwom taśmami jednostronnymi traktując je jako zlepione końcami skończonymi.
>![[MaszynaTuringa1.png]]

