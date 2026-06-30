
>[!example] Przykład 1
Przyporządkowanie $f: \R^2 \to \R^3$ dane wzorem $f((x_1, x_2)) = (x_1+2,x_2+1,x_2)$ jest przekształceniem afinicznym. 
>
Definiujemy $\phi : \R^2 \to \R^3$ jako $\phi((x_1, x_2)) = (x_1,x_2,x_2)$ oraz $p_0 = (0, 0), q_0 = (2,1,0)$ tak, że
$$f((x_1,x_2)) = (2,1,0) + \phi(x_1-0,x_2-0) = (2,1,0)+\phi((x_1,x_2))$$

>[!example] Przykład 2
Definiujemy 
$$H = \{(x_1,x_2,x_3) \in K^3 : x_1+x_2+x_3 = 1\} \quad \quad M=\{(x_1,x_2) \in K^2 : x_1-x_2 =2 \}$$
Funkcja $f : H \to M$ dana wzorem $f((x_1,x_2,x_3)) = (x_1, -x_2-x_3-1)$ jest przekształceniem afinicznym.
>
Mamy
$$T(H) = \{(x_1,x_2,x_3) \in K^3 : x_1+x_2+x_3 = 0\} \quad \quad T(M)=\{(x_1,x_2) \in K^2 : x_1-x_2 = 0 \}$$
Dla $\phi:\R^3 \to \R^2$ danego wzorem 
$$\phi((x_1,x_2,x_3)) = (x_1,-x_2-x_3)$$
mamy $\phi(T(H)) = T(M)$ a zatem możemy określić $f' = \phi \mid _{T(H)}: T(H) \to T(M)$ oraz przyjąć $p_0 =(0,-1,2), q=(0,-2)$
