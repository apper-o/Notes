Niech $V$ będzie przestrzenią liniową oraz $\varphi \in \text{End}(V)$. 

Załóżmy, że 
* $a_1, \ldots, a_k$ to parami różne wartości własne $\varphi$
* $\alpha_1, \ldots, \alpha_k$ to wektory własne odpowiadające wartościom własnym $a_1, \ldots, a_k$.

Wówczas układ $\alpha_1, \ldots, \alpha_k$ jest liniowo niezależny.

*Dowód.* Najpierw udowodnimy, że jeśli 
1. $\beta_1 \in V_{a_1}, \ldots, \beta_k \in V_{a_k}$  
2. $\beta_1 + \ldots + \beta_k = 0$ 

To wówczas $\beta_1 = \ldots = \beta_k = 0$.

---
W dowodzie stosujemy indukcję po $k$. Dla $k = 1$ teza jest oczywista. 

Załóżmy, że teza jest spełniona dla $k-1$. Niech $\beta_1, \ldots, \beta_k$ będzie układem spełniającym założenia. Wówczas
$$\varphi(\beta_1, \ldots, \beta_k) = \varphi(\beta_1) + \ldots + \varphi(\beta_k) = a_1\beta_1 + \ldots + a_k\beta_k = 0 $$
Z drugiej strony
$$a_1\beta_1 + a_1\beta_2 + \ldots + a_1\beta_k = 0$$
Odejmując stronami otrzymujemy
$$(\alpha_2 - \alpha_1)\beta_2 + \ldots + (\alpha_n - \alpha_1) \beta_n = 0$$
Zatem z założenia indukcyjnego
$$\beta_2 = \ldots = \beta_n = 0$$
Otrzymujemy też $\beta_1 = 0$, a więc teza jest prawdziwa.

---
Przypuśćmy teraz, że  $b_1\alpha_1 + \ldots + b_n\alpha_n = 0$. Wówczas $b_i\alpha_i \in V_{(a_i)}$, a zatem z poprzedniej obserwacji
$$b_1= \ldots = b_n = 0 \tag*{$\square$} $$
Możemy teraz sformułować [[Wniosek|wniosek]].