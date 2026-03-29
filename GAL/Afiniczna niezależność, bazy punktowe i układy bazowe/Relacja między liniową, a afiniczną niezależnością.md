
Następujące warunki są równoważne
1. układ $p_0, \ldots, p_k$ jest afinicznie zależny.
2. układ $\overrightarrow{p_0p_1}, \ldots, \overrightarrow{p_0p_k}$ jest liniowo zależny.
\begin{proof}
    Załóżmy, że $(2)$ nie jest prawdziwe. Wówczas można zakładać
$$ \overrightarrow{p_0p_k} = a_1\overrightarrow{p_0p_1} + \dots + a_{k-1}\overrightarrow{p_0p_{k-1}}, $$
dla pewnych $a_1, \dots, a_{k-1} \in K$. Niech $a_0 = 1 - a_1 - \dots - a_{k-1}$. Wówczas
\begin{align*}
a_0p_0 + a_1p_1 + \dots + a_{k-1}p_{k-1} &= a_0(p_0 + \overrightarrow{p_0p_0}) + a_1(p_0 + \overrightarrow{p_0p_1}) + \dots + a_{k-1}(p_0 + \overrightarrow{p_0p_{k-1}}) = \\
&= \underbrace{(a_0 + a_1 + \dots + a_{k-1})}_{=1}p_0 + \underbrace{a_1\overrightarrow{p_0p_1} + \dots + a_{k-1}\overrightarrow{p_0p_{k-1}}}_{=\overrightarrow{p_0p_k}} = \\
&= p_0 + \overrightarrow{p_0p_k} = p_k.
\end{align*}
A zatem $p_k$ jest kombinacją afiniczną punktów $p_0, \dots, p_{k-1}$, czyli (1) $\Rightarrow$ (2) (prawo kontrapozycji).

\vspace{6pt}

Przypuśćmy, że układ $p_0, \dots, p_k$ jest afinicznie zależny (znowu z zaprzeczenia chcemy wywieść zaprzeczenie). Chcemy wykazać liniową zależność specyficznego zbioru wektorów (o początkach w $p_0$). Rozważamy dwa przypadki.
\begin{itemize}
    \item Punkt $p_0$ jest kombinacją afiniczną punktów $p_1, \dots, p_k$. Niech $p_0 = a_1p_1 + \dots + a_kp_k$, przy czym $a_1 + \dots + a_k = 1$. Mamy więc
    $$ 0 = \overrightarrow{p_0p_0} = \overrightarrow{p_0(a_1p_1 + \dots + a_kp_k)} = a_1\overrightarrow{p_0p_1} + \dots + a_k\overrightarrow{p_0p_k}. $$
    Zatem układ $\overrightarrow{p_0p_1}, \dots, \overrightarrow{p_0p_k}$ jest liniowo zależny, i mamy sprzeczność z założeniem, że zachodzi (2).
    
    \item Punkt $p_0$ nie jest kombinacją afiniczną punktów $p_1, \dots, p_k$. Wówczas skoro układ $p_0, \dots, p_k$ jest afinicznie zależny, to jeden z punktów $p_1, \dots, p_k$ jest kombinacją afiniczną pozostałych. Po ewentualnym przenumerowaniu $p_1, \dots, p_k$ możemy założyć, że $p_k$ jest kombinacją afiniczną $p_0, \dots, p_{k-1}$. W szczególności $p_k = a_0p_0 + \dots + a_{k-1}p_{k-1}$, gdzie $a_0 + \dots + a_{k-1} = 1$. A zatem:
    $$ \overrightarrow{p_0p_k} = a_0\overrightarrow{p_0p_0} + a_1\overrightarrow{p_0p_1} + \dots + a_{k-1}\overrightarrow{p_0p_{k-1}} = a_1\overrightarrow{p_0p_1} + \dots + a_{k-1}\overrightarrow{p_0p_{k-1}}, $$
    czyli układ $\overrightarrow{p_0p_1}, \dots, \overrightarrow{p_0p_k}$ jest liniowo zależny, co przeczy (2). A zatem (2) $\Rightarrow$ (1).
\end{itemize}
\end{proof}