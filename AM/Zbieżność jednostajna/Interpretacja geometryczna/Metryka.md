 Niech $Y$ będzie dowolnym niepustym zbiorem. Funkcję $d : Y \times Y \to [0, \infty)$ nazywamy **metryką** na zbiorze $Y$, jeśli dla dowolnych elementów $x, y, z \in Y$ spełnia ona trzy naturalne warunki: 
 1. **Identyczność nierozróżnialnych:** $d(x,y) = 0 \iff x=y$ (odległość między dwoma punktami wynosi zero wtedy i tylko wtedy, gdy to ten sam punkt). 
 2. **Symetria:** $d(x, y) = d(y, x)$ (odległość z $x$ do $y$ jest taka sama jak z $y$ do $x$). 
 3. **Nierówność trójkąta:** $d(x,y) \leq d(x,z) + d(z,y)$ (najkrótsza droga zawsze prowadzi bezpośrednio, bez "punktów przesiadkowych"). 
  
 Parę $(Y,d)$ nazywamy wówczas **przestrzenią metryczną**. 

#### Norma, a metryka
 Jeśli nasz zbiór jest przestrzenią wektorową (jak np. $\mathbb{R}^n$), możemy wprowadzić pojęcie **normy**, oznaczanej jako $||x||$, która mierzy "długość" samego wektora. Posiadając normę, zawsze możemy w naturalny sposób zdefiniować metrykę jako długość wektora różnicy: $$d(x,y) = ||x-y||$$ *Przykład:* W przestrzeni $\mathbb{R}^n$ standardowa odległość (metryka euklidesowa) pochodzi od normy euklidesowej: $$||x|| = \sqrt{\sum_{i=1}^n x_i^2}$$Wtedy $$d(x,y) = \sqrt{\sum_{i=1}^n (x_i - y_i)^2}$$