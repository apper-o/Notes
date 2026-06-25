Wielomianem charakterystycznym endomorfizmu $\varphi$ w bazie $\mathcal A$ definiujemy jako
$$w_\varphi(\lambda) = \det (M(\varphi)_\mathcal A ^ \mathcal A- \lambda I) = \det (A-\lambda I) \in K[\lambda]$$
>[!important] Wybór bazy
Wielomian charakterystyczny endomorfizmu $\varphi \in \text{End}(V)$ nie zależy od wyboru bazy - dla dowolnych baz $\mathcal A, \mathcal B$ mamy:
$$\det(M(\varphi)_\mathcal A^\mathcal A -\lambda I) = \det (M(\varphi)_\mathcal B ^ \mathcal B - \lambda I)$$
Z tego wynika, że jeśli $A \sim B$ to $w_A = w_B$.

*Dowód.* Niech $A \sim B$ oraz niech $C$ będzie taką macierzą odwracalną, że $B = CAC^{-1}$. Wówczas także 
$$ C(A-\lambda I) C^{-1} = CAC^{-1} - \lambda CIC^{-1} = CAC^{-1}-\lambda I = B-\lambda I$$
Otrzymujemy:
$$\det (B-\lambda I) = \det(C(A-\lambda I)C^{-1}) = \det(C)\det (A-\lambda I) \det C^{-1} = \det (A-\lambda I)$$

>[!important] Wniosek
>Następujące warunki są równoważne
>1. $A \sim B$
>2. $(A- \lambda I) \sim (B - \lambda I)$
>Dodatkowo, jeśli jest spełniony dowolny z warunków to istnieje macierz odwracalna C taka, że $B = C^{-1}AC$ oraz $B - \lambda I = C^{-1}(A - \lambda I)C$.
