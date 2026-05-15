### Języki skończone
Wszystkie języki skończone należą do klasy języków regularnych, bo wystarczy skonstruować wyrażenie będące sumą skończonej liczby języków jednoelementowych. 

### Suma
Języki regularne są zamknięte na operację sumy, bo $L_1 = L(\mathcal E_1), L_2 = L(\mathcal E_2)$ to wyrażenie $\mathcal E_1 + \mathcal E_2$ generuje język $L_1 \cup L_2$.

### Dopełnienie
Języki regularne są zamknięte na dopełnienie

*Dowód*. Niech $\mathcal A_L$ będzie zupełnym, deterministycznym automatem rozpoznającym język $L$. Rozważmy automat 
$$\mathcal C = \langle Q_L, \Sigma, \{q_i\}, Q_L \setminus F_L, \delta_L \rangle$$
który od $\mathcal A_L$ różni się tylko zbiorem stanów akceptujących, w taki sposób, że jego zbiór stanów akceptujących to zbiór stanów nieakceptujących automatu $\mathcal A_L$. Automat $\mathcal C$ też jest deterministyczny i rozpoznaje $L^C = \Sigma^* \setminus L$, ponieważ po każdym słowie ma on dokładnie jeden bieg, co wynika z faktu, że jest zupełny.

![[Pasted image 20260515124042.png]]
*Przykładowa zamiana automatu na automat rozpoznający jego dopełnienie.*

### Przecięcie
Przecięcie języków regularnych jest językiem regularnym. 

*Dowód.* 
**Sposób 1:** Z definicji dopełnienia
$$L\cap K = (L^C \cup K^C)^C = \Sigma^* \setminus ((\Sigma^* \setminus L ) \cup (\Sigma^* \setminus K)$$
**Sposób 2:** Konstruujemy automat produktowy, czyli automat, którego stany to pary stanów - jeden stan z automatu $\mathcal A_L$, a drugi z automatu $\mathcal A_K$. Stany początkowe / akceptujące to tylko te, które zawierają dwa odpowiednio początkowe / akceptujące stany. Tranzycje w tej konstrukcji dziedziczymy na każdej współrzędnej z odpowiadającego automatu.

![[Pasted image 20260515124804.png]]
*Przykładowa konstrukcja automatu produktowego.*

### Odwrócenie
Odwrócenie języka regularnego (czyli $L^R$) jest językiem regularnym.

*Dowód.* Niech $\mathcal A = \langle Q_L, \Sigma, I_L, F_L, \delta_L \rangle$ będzie automatem rozpoznającym $L$. Konstruujemy automat $$\mathcal D = \langle Q_L, \Sigma, F_L, I_L, \{q, a, p\} : (p,a,q) \in \delta_L \rangle$$Automat $\mathcal D$ ma zamienione stany akceptujące z początkowymi oraz odwrócone tranzycje, a zatem rozpoznaje $L^R$.

![[Pasted image 20260515125346.png]]
*Przykładowa konstrukcja automatu rozpoznającego język odwrócony.*

