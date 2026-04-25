Szerokość **szyny danych** określa, ile bitów informacji można jednorazowo przesłać z pamięci RAM do procesora. Co ważne, szerokość ta to zwykle $\frac{1}{2}$, 1, 2 lub więcej słów maszynowych.

Do wskazywania z jakiego miejsca w pamięci RAM mają być przesyłane informacje służy **szyna adresowa**. Szerokość tej szyny określa ile pamięci RAM procesor jest w stanie zauważyć, a zatem determinuje maksymalną wielkość pamięci RAM. Jeśli wielkość pamięci RAM byłaby większa, niż szerokość szyny adresowej to procesor wykorzysta tylko jej część, bo nie będzie w stanie odwołać się do tak dużych adresów.

Jeśli szerokość szyny adresowej wynosi $N$ bitów to procesor potrafi zaadresować $2^N$ unikalnych komórek pamięci.