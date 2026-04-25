Architektura x86-64 posiada 16 głównych rejestrów ogólnego przeznaczenia. Działają one na zasadzie **Aliasingu** – różne nazwy wskazują na ten sam fizyczny obszar w procesorze.
## Aliasing 
Rejestry 64, 32, 16 i 8-bitowe to jeden i ten sam kawałek krzemu, do którego zaglądamy przez okna o różnej szerokości: 
* **RAX** to całe 64 bity. 
* **EAX** to te same bity, ale tylko dolne 32. 
* **AX** to dolne 16 bitów. 
* **AL** to najniższe 8 bitów.
## Jak odczytać rozmiar z nazwy
* **Start na `R` (np. RAX, RDI, R8):** Pełne 64 bity. (Wskaźniki / typ `long`).
* **Start na `E` / koniec na `D` (np. EAX, EDI, R8D):** Dolne 32 bity. (Typ `int`).
* **Brak przedrostka / koniec na `W` (np. AX, DI, R8W):** Dolne 16 bitów. (`short`).
* **Koniec na `L` lub `B` (np. AL, DIL, R8B):** Najniższe 8 bitów. (`char`).

>[!hint] Zasada zerowania
>Zapis do 32-bitowej części (np. `mov eax, 5`) automatycznie **zeruje górną połowę** rejestru 64-bitowego. Jest to optymalizacja sprzętowa procesora. 
>
>Zapisy do 8 lub 16 bitów (`AL`, `AX`) **NIE zerują** reszty rejestru.
## Podział rejestrów ogólnego przeznaczenia
* **Klasyczne:**
*  **RAX** (Akumulator) – Główne miejsce na wyniki operacji matematycznych.
 * **RCX** (Licznik) – Używany domyślnie przy pętlach i przesunięciach bitowych.
 * **RDX** (Dane) – Asystuje RAX przy mnożeniu i dzieleniu (np. przechowuje resztę).
* **RBX** (Baza) – Zwykły rejestr pomocniczy.
* **Indeksowe / Pamięciowe:**
  * **RSI** (Source) – Domyślny wskaźnik na źródło danych.
  * **RDI** (Destination) – Domyślny wskaźnik na cel danych.
  * **RSP** (Stack Pointer) – Wskazuje na sam szczyt stosu (nie modyfikować ręcznie!).
  * **RBP** (Base Pointer) – Ramka stosu dla funkcji.
* [[Nowe rejestry (R8 - R15)]] – Dodatkowe miejsce na obliczenia.
## 4. Łączenie z C w Linuksie (Konwencja System V ABI)
Gdy wywołujesz funkcję asemblerową z języka C, Linux zawsze wrzuca argumenty do konkretnych rejestrów w sztywnej kolejności:
1. `RDI` (Pierwszy argument)
2. `RSI` (Drugi argument)
3. `RDX` (Trzeci)
4. `RCX` (Czwarty)
5. `R8`  (Piąty)
6. `R9`  (Szósty)
*(Kolejne trafiają na stos).* Po zakończeniu funkcji asembler musi zapisać swój wynik w **`RAX`**, skąd język C go odczyta.

![[Rejestry.png]]