Wiemy już, że CFL nie są zamknięte na przecięcie. Niech $L_1, L_2$ to CFL. Załóżmy przez sprzeczność, że $L_1^C$ i $L_2^C$ też są CFL. 

Skoro CFL są zamknięte na sumę to $L_1^C \cup L_2^C$ też jest CFL. Ponownie mówimy, że dopełnienie nowego języka jest w CFL, a zatem
$$(L_1^C \cup L_2^C)^C = (L_1^C)^C \cap (L_2^C)^C = L_1 \cap L_2$$
są bezkontekstowe. Otrzymujemy sprzeczność, bo CFL nie są zamknięte na przecięcie.

>[!warning] Uwaga!
>Deterministyczne języki bezkontekstowe są zamknięte na dopełnienia.