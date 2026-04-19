Architektura x86-64 posiada 16 głównych rejestrów ogólnego przeznaczenia.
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