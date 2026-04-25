Argumenty przyjmowane przez instrukcje asemblera opisywane są za pomocą uniwersalnych znaczników. 
* **`<reg>`** (*register*): Dowolny rejestr ogólnego przeznaczenia (np. RAX, EBX, CL).
* **`<reg8>, <reg16>, <reg32>, <reg64>`**: Rejestr o ściśle określonym rozmiarze bitowym
* **`<imm>`** (*immediate*): Wartość natychmiastowa. Jest to po prostu stała liczbowa wpisana w kodzie instrukcji (np. 5, 0xFF, -10).
* **`<mem>`** (*memory*): Adres komórki w pamięci operacyjnej RAM. W składni NASM taki adres niemal zawsze jest otoczony nawiasami kwadratowymi (np. `[rax]`).
* **`<op>`** (*operand*): Uniwersalny argument. Może to być zarówno rejestr, jak i adres komórki pamięci (ale zazwyczaj nie wartość natychmiastowa).
* **`<op8>, <op16>, <op32>, <op64>`**: Argument (rejestr lub pamięć) o wymuszonym, konkretnym rozmiarze w bitach.
* **`<label>`** (*label*): Etykieta tekstowa w kodzie. Używana najczęściej przy instrukcjach skoków lub pętli, aby wskazać procesorowi, do którego miejsca w programie ma przejść.
* **`<dest>, <src>`** (*destination, source*): Argument docelowy (do którego zapisywany jest ostateczny wynik operacji) oraz argument źródłowy (z którego tylko odczytujemy dane). 

>[!hint] Zasada
>Instrukcje zawsze przyjmują format `instrukcja <dest>, <src>` (kierunek operacji to od prawej do lewej).

### Zapis liczb
W asemblerze liczby często zapisujemy w systemie szesnastkowym (hex), co oznaczamy przedrostkiem **`0x`**.