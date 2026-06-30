Niech $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ oraz $\beta = (\beta_1, \ldots, \beta_n)$ będą bazami prostopadłymi przestrzeni dwuliniowej $(V, h)$ nad ciałem $\R$. Oznaczmy:
* $r_+(\mathcal A) =$ liczba takich $1 \le i \le n$, że $h(\alpha_i, \alpha_i) > 0$
* $r_-(\mathcal A) =$ liczba takich $1 \le i \le n$, że $h(\alpha_i, \alpha_i) > 0$
* $r_+(\mathcal B) =$ liczba takich $1 \le i \le n$, że $h(\alpha_i, \alpha_i) > 0$
* $r_-(\mathcal B) =$ liczba takich $1 \le i \le n$, że $h(\alpha_i, \alpha_i) > 0$
Wówczas
$$r_+(\mathcal A) = r_+(\mathcal B) \quad \text{oraz} \quad r_-(\mathcal A) = r_-(\mathcal B)$$
Ponadto $r_+(\mathcal A) + r_-(\mathcal A) = r(h) = r_+(\mathcal B) + r_-(\mathcal B)$.

*Dowód.* Definiujemy następujące trójki podprzestrzeni $V$ rozpiętych przez elementy bazowe z $\mathcal A, \mathcal B$.
$$V_+ = \lin(\alpha_i : h(\alpha_i ,\alpha_i ) >0), \quad W_+ = \lin(\beta_i : h(\beta_i, \beta_i) > 0)$$
$$V_- = \lin(\alpha_i : h(\alpha_i ,\alpha_i ) < 0), \quad W_- = \lin(\beta_i : h(\beta_i, \beta_i) < 0)$$
$$V_0 = \lin(\alpha_i : h(\alpha_i ,\alpha_i ) = 0), \quad W_0 = \lin(\beta_i : h(\beta_i, \beta_i) = 0)$$
Suma prosta podprzestrzeni $V_i$ oraz $W_i$ daje oczywiście $V$, a zatem wymiary tych podprzestrzeni sumują się do wymiaru $V$ co daje równość z $r$.

Dowód $r_+(\mathcal A) = r_+(\mathcal B)$ wymaga pokazania, że $V_+ \cap (W_- + W_0) = \{0\}$, z czego wynika równość wymiarów.