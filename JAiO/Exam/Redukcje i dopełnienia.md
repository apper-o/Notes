



To świetne pytania, bo logika stojąca za redukcjami i dopełnieniami (klasy RE i co-RE) potrafi mocno zamieszać w głowie. Masz bardzo dobrą intuicję, ale spróbujmy to rozplątać, żebyś miał absolutną pewność, co z czego wynika.

Odpowiadając krótko: **Nie musisz redukować do dopełnienia, bo matematyka robi to za Ciebie "w tle". I tak, używamy standardowego problemu akceptacji/stopu.**

Rozłóżmy to na części pierwsze.

### 1. Dlaczego redukujemy $A_{TM}$ do $L_{SA}$, a nie ich dopełnienia?
Naszym celem jest udowodnienie, że problem silnej akceptacji ($L_{SA}$) **nie jest** ko-częściowo rozstrzygalny ($L_{SA} \notin \text{co-RE}$). Z definicji oznacza to dokładnie tyle, że jego dopełnienie nie jest częściowo rozstrzygalne ($\overline{L_{SA}} \notin \text{RE}$).

Aby to udowodnić, zgodnie z Twoją intuicją, powinniśmy wziąć problem, o którym wiemy, że **nie jest** w RE – na przykład dopełnienie problemu akceptacji ($\overline{A_{TM}}$) – i zredukować go do naszego dopełnienia:
$$\overline{A_{TM}} \le_m \overline{L_{SA}}$$
I tutaj wchodzi kluczowa własność redukcji (tzw. redukcji m-karpia). Z definicji funkcja redukująca $f$ gwarantuje, że:
$$x \in A \iff f(x) \in B$$
Z praw logiki wynika, że jeśli to zdanie jest prawdziwe, to prawdziwa jest również jego negacja:
$$x \notin A \iff f(x) \notin B$$
Czyli: **Redukcja między językami to DOKŁADNIE TA SAMA funkcja, co redukcja między ich dopełnieniami!**
$$A_{TM} \le_m L_{SA} \quad \iff \quad \overline{A_{TM}} \le_m \overline{L_{SA}}$$
Dlatego na egzaminach **zawsze robi się redukcję bez dopełnień** ($A_{TM} \le_m L_{SA}$), bo o wiele łatwiej jest zaprojektować maszynę, która coś "robi i akceptuje", niż maszynę, która udowadnia, że "czegoś nie robi". Skoro zrobimy zwykłą redukcję, dowód dla dopełnień dostajemy za darmo.

### 2. Jak dokładnie wygląda ta redukcja?
Tak, używamy tu zwykłego problemu akceptacji ($A_{TM} = \{\langle \mathcal{M}, w \rangle \mid \mathcal{M} \text{ akceptuje } w\}$).
Chcemy stworzyć funkcję (kompilator), która weźmie kod starej maszyny $\mathcal{M}$ i słowo $w$, a wypluje kod **całkowicie nowej maszyny $\mathcal{M}'$**.
**Kod nowej maszyny $\mathcal{M}'$ działa tak:**

> **Dla dowolnego wejścia $x$ na taśmie:**
> 
> 1. Całkowicie zignoruj to, co jest na taśmie (skasuj $x$).
>     
> 2. Odpal symulację maszyny $\mathcal{M}$ na słowie $w$ (tym zaszytym w kodzie maszyny $\mathcal{M}'$).
>     
> 3. Jeśli symulacja $\mathcal{M}$ kiedykolwiek zakończy się w stanie odrzucającym, wejdź w nieskończoną pętlę (nie akceptuj).
>     
> 4. Jeśli symulacja $\mathcal{M}$ zapętli się, to my siłą rzeczy też się zapętlimy (nie akceptuj).
>     
> 5. **MAGIA:** Jeśli symulacja $\mathcal{M}$ wejdzie w stan akceptujący, przerwij symulację. Zanim zaakceptujesz, zrób "rundę honorową": przejdź bezwarunkowo przez wszystkie stany, które istnieją w definicji nowej maszyny $\mathcal{M}'$ (np. $q_{dodatkowy1} \to q_{dodatkowy2} \to \dots \to q_{akceptujacy}$).
>     

### 3. Weryfikacja (Dlaczego to działa?)
Musimy sprawdzić dwa przypadki. Co się dzieje z naszą nową maszyną $\mathcal{M}'$ w zależności od tego, jaka była oryginalna maszyna $\mathcal{M}$?

- **Przypadek TAK:** Maszyna $\mathcal{M}$ akceptuje $w$ ($\langle \mathcal{M}, w \rangle \in A_{TM}$).
    
    Wtedy nasza nowa maszyna $\mathcal{M}'$ pomyślnie kończy symulację w kroku 2, przechodzi do kroku 5, robi "rundę honorową" (odwiedzając wszystkie swoje stany) i akceptuje. Czyli $\mathcal{M}'$ **silnie akceptuje** swoje wejście. $\implies \langle \mathcal{M}' \rangle \in L_{SA}$.
    
- **Przypadek NIE:** Maszyna $\mathcal{M}$ nie akceptuje $w$ ($\langle \mathcal{M}, w \rangle \notin A_{TM}$).
    
    Wtedy symulacja w kroku 2 się zapętli lub odrzuci w kroku 3. Nasza nowa maszyna $\mathcal{M}'$ nigdy nie dotrze do "rundy honorowej" (nigdy nie odwiedzi wszystkich stanów) i nigdy nie zaakceptuje. Nie ma mowy o silnej akceptacji. $\implies \langle \mathcal{M}' \rangle \notin L_{SA}$.
    

**Wniosek końcowy:**

Udało nam się pokazać, że odpowiedź dla $A_{TM}$ jest zawsze taka sama jak odpowiedź dla $L_{SA}$. Skoro $A_{TM}$ "dziedziczy" brak przynależności do klasy co-RE (nie jest ko-częściowo rozstrzygalny), to nasza udana redukcja udowadnia, że badany problem $L_{SA}$ również wpadł w tę samą pułapkę i **nie jest** ko-częściowo rozstrzygalny.