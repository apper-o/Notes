**Konfiguracja automatu** ze stosem to aktualny stan oraz cały stos automatu, czyli element $Q \times \Gamma^*$.

**Konfiguracja początkowa** to konfiguracja jednoelementowa zawierająca stan początkowy $q \in I$ oraz specjalny symbol $\# \in \Gamma$ oznaczający dno automatu.

**Konfiguracja akceptująca** to konfiguracja składająca się ze stanu akceptującego $q\in F$ oraz dowolnego stosu $\gamma \in \Gamma^*$.

>[!warning] Ilość konfiguracji automatu ze stosem 
> Osiągalnych konfiguracji automatu ze stosem jest nieskończenie wiele pomimo tego, że zbiory $Q$ i $\Gamma$ są skończone. Wynika to z faktu, że zawartość stosu jest elementem $\Gamma^*$, a ten zbiór jest nieskończony.
