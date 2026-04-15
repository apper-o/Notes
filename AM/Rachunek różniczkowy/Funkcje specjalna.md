### 1. Nieskończone oscylacje na skończonym odcinku

Sam człon $\sin(1/x)$ jest niezwykle dziki. Kiedy $x$ zbliża się do zera, ułamek $\frac{1}{x}$ dąży do nieskończoności. Oznacza to, że argument sinusa "pędzi", powodując, że funkcja faluje między $-1$ a $1$ coraz szybciej i szybciej. Pomiędzy dowolnie bliskim zera punktem a samym zerem, ta funkcja zdąży wykonać nieskończenie wiele pełnych oscylacji! Przez to sam $\sin(1/x)$ w ogóle nie ma granicy w zerze (ani nawet określonej wartości).

### 2. "Kaftan bezpieczeństwa" z funkcji potęgowej

Dodanie przed sinusem członu $x^2$ (lub $x^a$) działa jak narzucenie na te szalone oscylacje obwiedni. Parabola $y = x^2$ oraz odwrócona parabola $y = -x^2$ tworzą "korytarz" (tzw. obwiednię), który gwałtownie zwęża się w okolicach zera. Funkcja nadal wibruje nieskończenie wiele razy, ale amplituda tych wibracji jest brutalnie miażdżona do zera. Dzięki temu, na mocy twierdzenia o trzech funkcjach, nagle zyskujemy piękną, określoną granicę i ciągłość w punkcie $x = 0$.

### 3. Złamanie intuicji o pochodnej (Jej główny wyczyn)

Nasza intuicja podpowiada: _"Skoro funkcja ma w danym punkcie pochodną (jest gładka), to w jej bliskim sąsiedztwie też powinna zachowywać się w miarę ładnie, a jej styczna powinna zmieniać się płynnie"_. Ta funkcja brutalnie to weryfikuje.

- **W punkcie $x=0$:** Posiada pochodną, która wynosi dokładnie $0$. Wykres ma tam idealnie poziomą styczną.
    
- **Minimalnie obok zera:** Gdy policzymy pochodną ze wzoru, otrzymamy $f'(x) = 2x \sin(1/x) - \cos(1/x)$. O ile pierwszy człon grzecznie dąży do zera, o tyle drugi ($-\cos(1/x)$) oscyluje jak wariat między $-1$ a $1$.
    

**Wniosek:** Jest to najprostszy przykład funkcji, która **ma pochodną w każdym punkcie, ale ta pochodna nie jest funkcją ciągłą**. Styczna w zerze jest płaska, ale ułamek milimetra dalej skacze między gigantycznym spadkiem a gigantycznym wzrostem.

$$f(x) = \begin{cases} x^2\sin\frac{1}{x} \text{ dla } x \ne 0 \\ 0 \text{ dla } x=0 \end{cases}$$

![[Pasted image 20260415112241.png]]
$$f(x) = \begin{cases} x^2(2+\sin \frac 1x ) &\text{ dla } x\ne 0\\ 0 &\text{ dla } x= 0 \end{cases}$$![[Pasted image 20260415112051.png]]