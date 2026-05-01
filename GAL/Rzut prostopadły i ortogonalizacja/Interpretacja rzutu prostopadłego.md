Niech $W$ będzie podprzestrzenią przestrzeni euklidesowej $V$ oraz niech $v \in V$ rozkłada się jednoznacznie na sumę $v = v' + v''$, gdzie $v' \in W$ oraz $v'' \in W^\perp$.

Wówczas
$$||v - v'|| = \min_{w\in W} || v - w||$$

*Dowód.* Wynika z definicji normy i tw. Pitagorasa. Dla każdego $w \in W$ mamy
$$||v- v'||^2 \le ||v-v'||^2 + ||v' -w ||^2 = ||(v-v')  + (v'-w)||^2 = ||v-w||^2$$
$$\qed$$
