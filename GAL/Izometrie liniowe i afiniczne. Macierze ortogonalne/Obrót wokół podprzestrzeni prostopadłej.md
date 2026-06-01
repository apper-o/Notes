Niech $(V, \langle ,  \rangle)$ będzie przestrzenią euklidesową liniową i niech $W \subseteq V$ będzie jej 2-wymiarową podprzestrzenią zorientowaną. 

Przekształcenie liniowe $\phi : V \to V$ takie, że $\phi|_W$ jest obrotem o kąt $\theta$ w przestrzeni $W$, a $\phi|_{W^\perp}$ jest identycznością na przestrzeni $W^\perp$ **nazywamy obrotem o kąt $\theta$ wokół podprzestrzeni** $W^\perp$. 

Jeśli $\mathcal{A} = (\alpha_1, \dots, \alpha_n)$ jest taką bazą przestrzeni $V$, że $\mathcal{A}' = (\alpha_1, \alpha_2)$ jest bazą ortonormalną przestrzeni $W$ zorientowaną zgodnie z orientacją $W$, natomiast $(\alpha_3, \dots, \alpha_n)$ jest dowolną bazą przestrzeni $W^\perp$, to $M(\phi)_{\mathcal{A}}^{\mathcal{A}}$ jest w postaci blokowej:
$$\begin{bmatrix} O_\theta & 0 \\ 0 & I_{n-2} \end{bmatrix}, \quad \text{gdzie} \quad O_\theta = M(\phi|_W)_{\mathcal{A}'}^{\mathcal{A}'} = \begin{bmatrix} \cos \theta & -\sin \theta \\ \sin \theta & \cos \theta \end{bmatrix}.$$
