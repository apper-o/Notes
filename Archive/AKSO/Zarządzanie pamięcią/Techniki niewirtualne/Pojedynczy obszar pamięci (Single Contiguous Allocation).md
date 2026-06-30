Zarządzanie pojedynczym obszarem to historycznie najprostsza technika przydziału pamięci przez system operacyjny. Opiera się ona na założeniu, że w danej chwili w komputerze uruchomiony jest **tylko jeden proces użytkownika** (brak wsparcia dla wielozadaniowości).
### Podział przestrzeni adresowej
Cała fizyczna pamięć komputera (RAM i ROM) jest sztywno podzielona na dwa główne bloki:
- **Obszar systemu operacyjnego:** Zarezerwowany na kod jądra, sterowniki urządzeń i podstawowe usługi. System operacyjny może rezydować w pamięci RAM, ROM, lub być rozproszony w obu z nich.
- **Obszar programu użytkownika:** Cała pozostała, ciągła, wolna przestrzeń oddana do wyłącznej dyspozycji aktualnie wykonywanego programu.

![[Pasted image 20260527205200.png]]
### Przykładowa organizacja na przykładzie systemu DOS
Klasyczna architektura wczesnych komputerów PC z systemem operacyjnym MS-DOS (przedstawiona na schemacie) dzieliła pamięć następująco:
- **Dół pamięci (najniższe adresy):** Umiejscowiony jest tam rezydujący w RAM kod **Systemu operacyjnego** (oraz wektory przerwań).
- **Środek pamięci:** Ogromny (z perspektywy tamtych czasów), spójny blok przeznaczony w całości dla **Programu użytkownika**. Program ten mógł zająć całą tę przestrzeń, a gdy kończył działanie, ustępował miejsca kolejnemu programowi.
- **Góra pamięci (najwyższe adresy):** Zarezerwowana dla oprogramowania układowego **BIOS** (Basic Input/Output System) umieszczonego w pamięci stałej (ROM).
## Podsumowanie
Technika ta jest ekstremalnie prosta w implementacji – nie wymaga translacji adresów (wystarczy wiązanie na etapie ładowania) ani skomplikowanych mechanizmów stronicowania. Jej największą i dyskwalifikującą wadą dla współczesnych zastosowań jest jednak całkowity brak możliwości uruchomienia więcej niż jednej aplikacji jednocześnie.