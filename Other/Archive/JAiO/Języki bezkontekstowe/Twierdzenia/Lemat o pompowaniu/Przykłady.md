
Niech $L = \{a^nb^nc^n\} \subseteq \{a,b,c\}^*$. Można udowodnić, że język ten nie jest bezkontekstowy.

Przypuśćmy przeciwnie, że $L$ bezkontekstowy. Wówczas $w = a^Nb^Nc^N \in L$. Oczywiście jakby $\text{left}$ zawierało więcej niż jeden rodzaj litery to $\text{left}^2 \cdot \text{infix} \cdot \text{right}^2$ nie należy do $L$.

Załóżmy, że $\text{left}$ i $\text{right}$ zawierają tylko jedną literę. Wówczas podobnie wnioskujemy, że $\text{left}^2 \cdot \text{infix} \cdot \text{right}^2 \notin L$, bo słowo to ma mniej liter $b$.

Uwaga! Język $L$ jest przecięciem dwóch języków bezkontekstowych $\{a^nb^nc^m\}$ oraz $\{a^nb^mc^m\}$, a zatem języki bezkontekstowe **nie są** zamknięte na przecięcia, a w konsekwencji nie są też zamknięte na dopełnienie. 

