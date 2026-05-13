### W przestrzeniach liniowych
Niech $\phi : V \to V$ będzie endomorfizmem przestrzeni euklidesowej $(V, \langle, \rangle)$. Dla dowolnej bazy $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ w $V$ mamy:
$$\sqrt{W(\phi(\alpha_1),\phi(\alpha_2), \ldots, \phi(\alpha_n))}  = |\det(\phi)| \cdot \sqrt{W(\alpha_1,\ldots,\alpha_n)}$$
*Dowód.* Niech $\dim V = n$ oraz $\mathcal B$ będzie bazą ortonormalną przestrzeni $(V, \langle, \rangle)$. Wiemy, że
$$G(\alpha_1, \ldots, \alpha_n) = (M(\id)_\mathcal A^\mathcal B)^T \cdot M(\id)_\mathcal A^\mathcal B$$
a zatem
$$G(\phi(\alpha_1),\ldots, \phi(\alpha_n)) = (M(\phi)_\mathcal A^\mathcal B)^T \cdot M(\phi)_\mathcal A^\mathcal B$$
Mamy też $M(\phi)_\mathcal A^\mathcal B = M(\phi)_\mathcal B^\mathcal B \cdot M(\id)_\mathcal A^\mathcal B$, czyli $\det(M(\phi)_\mathcal A^\mathcal B = \det(\phi)\cdot \det(M(\id)_\mathcal A^\mathcal B))$. Zatem
$$W(\phi(\alpha_1),\ldots,\phi(\alpha_n)) = (\det(\phi) \cdot \det(M(\id)_\mathcal A^\mathcal B)^2$$



### W przestrzeniach afinicznych
Niech $f:  V \to V$ będzie przekształceniem afinicznym przestrzeni euklidesowej afinicznej w siebie. Dla dowolnego układu bazowego $(p_0 ; \mathcal A)$ mamy:
$$\mu_n(R(f(p_0) ; f'(\alpha_1),\ldots,f'(\alpha_n)) = |\det(f')| \cdot \mu_n(R(p_0;\alpha_1, \ldots,\alpha_n))$$