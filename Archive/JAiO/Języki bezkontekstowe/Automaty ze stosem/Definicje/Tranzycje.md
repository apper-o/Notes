Tranzycje $\delta \subseteq Q \times \Gamma \times (\Sigma \cup \{\eps\}) \times \Sigma^* \times Q$ są postaci
$$p \xrightarrow{\text{pop}(Z), \, a, \, \text{push}(\gamma)}$$
Co oznacza, że będąc w stanie $p\in Q$ mając na szczycie stosu symbol $Z \in \Gamma$ po literze $a \in \Sigma$ można dojść do stanu $q\in Q$ usuwając element $Z$ ze szczytu stosu, a następnie wkładając na stos kolejne elementy $\gamma \in \Sigma^*$.

>[!info] Konwencje
>Jeśli $\gamma[1] = Z$ to nie piszemy instrukcji pop, ani pierwszej litery słowa $\gamma$
>
>Jeśli $\# \in \gamma$ to tylko jako pierwszą literę. W tranzycji, która ma $\#$ zawsze piszemy $Z = \#$, aby symbol oznaczał **dno stosu**.


