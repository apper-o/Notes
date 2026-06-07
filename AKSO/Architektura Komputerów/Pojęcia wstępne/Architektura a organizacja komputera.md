### Architektura Komputera
**Architektura komputera** to logiczny projekt systemu. Określa **co** komputer potrafi zrobić, ignorując szczegóły tego, jak fizycznie został zbudowany.
##### ISA (Instruction Set Architecture)
ISA to oficjalny **kontrakt** łączący programistę i inżyniera sprzętu. Działa jak uniwersalna instrukcja obsługi procesora:
- **Z perspektywy programisty:** To spis reguł i narzędzi. Mówi Ci, jakie masz do dyspozycji rejestry (szufladki na dane), jak adresować pamięć, ile bitów ma słowo procesora oraz jaki zestaw instrukcji (komend) masz do wyboru, pisząc kod w Asemblerze.
- **Z perspektywy twórcy sprzętu:** To specyfikacja techniczna. Inżynier musi tak zaprojektować fizyczne obwody i tranzystory, aby procesor bezbłędnie wykonywał każdą komendę z tej instrukcji.
##### Skutki
- **Bezpośredni wpływ na kod:** Architektura determinuje strukturę programów niskopoziomowych. Nie musisz wiedzieć, ile nanometrów mają tranzystory w procesorze, ale musisz znać jego ISA, by napisać na niego działający program.
- **Trwałość (Kompatybilność wsteczna):** Fizyczna budowa procesorów zmienia się co roku, ale ich ISA pozostaje stabilna przez dekady. Dzięki temu, że architektury takie jak x86 czy ARM są niezmiennym kontraktem, program napisany 15 lat temu uruchomi się na dzisiejszym, wielokrotnie szybszym procesorze.
### Organizacja komputera (Organization)
Dotyczy fizycznej implementacji architektury, czyli tego, **jak został zbudowany** dany system. Często nazywana **mikroarchitekturą**.
- **Sposób realizacji:** Obejmuje szczegóły techniczne, które są zazwyczaj niewidoczne dla programisty wysokiego poziomu.
- **Elementy składowe:** Sygnały sterujące, interfejsy między komputerem a urządzeniami peryferyjnymi, technologia pamięci, częstotliwość taktowania zegara, liczba jednostek wykonawczych (ALU).
- **Dynamika zmian:** Zmienia się bardzo szybko wraz z postępem technologicznym (np. przejście na niższy proces technologiczny, zwiększenie pamięci Cache, wprowadzenie nowej szyny danych).

### Porównanie (Zasada rozróżnienia)

| **Cecha**     | **Architektura**                | **Organizacja**                                          |
| ------------- | ------------------------------- | -------------------------------------------------------- |
| **Pytanie**   | Co komputer robi?               | Jak komputer to robi?                                    |
| **Adresat**   | Programista (ISA)               | Inżynier sprzętowy                                       |
| **Przykłady** | Zbiór instrukcji (np. mnożenie) | Czy mnożenie wykona dedykowany układ, czy seria dodawań? |
| **Zmienność** | Niska (standardy)               | Wysoka (nowe generacje procesorów)                       |

**Przykład praktyczny:** To, że procesor posiada instrukcję mnożenia, jest kwestią **architektury**. To, czy ta instrukcja jest wykonywana przez jedną wyspecjalizowaną jednostkę, czy przez wielokrotne użycie sumatora, jest kwestią **organizacji**.
