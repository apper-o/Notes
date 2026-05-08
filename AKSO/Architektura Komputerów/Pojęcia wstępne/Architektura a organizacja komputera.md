## 1. Architektura komputera
Definiuje logiczny punkt widzenia systemu, czyli "co" komputer robi z perspektywy programisty. Stanowi ona kontrakt między twórcą sprzętu a twórcą oprogramowania (**Instruction Set Architecture - ISA**).
- **Atrybuty widzialne dla programisty:** Zbiór instrukcji, liczba bitów używana do reprezentacji danych, mechanizmy wejścia-wyjścia, techniki adresowania pamięci.
- **Wpływ na programowanie:** Architektura bezpośrednio determinuje, jak pisany jest kod niskopoziomowy (np. w Assemblerze).
- **Trwałość:** Jest stabilna w czasie. Standardy takie jak x86 czy ARM trwają dziesięciolecia, pozwalając na uruchamianie starego oprogramowania na nowym sprzęcie (kompatybilność wsteczna).

## 2. Organizacja komputera (Organization)

Dotyczy fizycznej implementacji architektury, czyli tego, "jak" dany system został zbudowany. Często nazywana **mikroarchitekturą**.
- **Sposób realizacji:** Obejmuje szczegóły techniczne, które są zazwyczaj niewidoczne dla programisty wysokiego poziomu.
- **Elementy składowe:** Sygnały sterujące, interfejsy między komputerem a urządzeniami peryferyjnymi, technologia pamięci, częstotliwość taktowania zegara, liczba jednostek wykonawczych (ALU).
- **Dynamika zmian:** Zmienia się bardzo szybko wraz z postępem technologicznym (np. przejście na niższy proces technologiczny, zwiększenie pamięci Cache, wprowadzenie nowej szyny danych).

## Porównanie (Zasada rozróżnienia)

| **Cecha**     | **Architektura**                | **Organizacja**                                          |
| ------------- | ------------------------------- | -------------------------------------------------------- |
| **Pytanie**   | Co komputer robi?               | Jak komputer to robi?                                    |
| **Adresat**   | Programista (ISA)               | Inżynier sprzętowy                                       |
| **Przykłady** | Zbiór instrukcji (np. mnożenie) | Czy mnożenie wykona dedykowany układ, czy seria dodawań? |
| **Zmienność** | Niska (standardy)               | Wysoka (nowe generacje procesorów)                       |

**Przykład praktyczny:** To, że procesor posiada instrukcję mnożenia, jest kwestią **architektury**. To, czy ta instrukcja jest wykonywana przez jedną wyspecjalizowaną jednostkę, czy przez wielokrotne użycie sumatora, jest kwestią **organizacji**.
