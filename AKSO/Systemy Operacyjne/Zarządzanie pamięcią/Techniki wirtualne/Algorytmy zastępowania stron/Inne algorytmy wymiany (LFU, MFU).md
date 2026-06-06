Oba poniższe algorytmy wymagają utrzymywania dodatkowego sprzętowego **licznika odwołań** w każdym wpisie tablicy stron. Licznik ten jest inkrementowany przy każdym dostępie do danej strony.
- **LFU (Least Frequently Used – Najrzadziej używana):**
    Zastępuje tę stronę, która posiada **najmniejszy licznik odwołań**.
    - _Heurystyka:_ Algorytm zakłada, że strony aktywnie wykorzystywane przez proces naturalnie gromadzą wysokie wartości licznika, zatem strony z niskim stanem licznika są zbędne.
- **MFU (Most Frequently Used – Najczęściej używana):**
    Zastępuje tę stronę, która posiada **największy licznik odwołań**.
    - _Heurystyka:_ Opiera się na kontrintuicyjnym założeniu, że strona z małym licznikiem została sprowadzona do pamięci niedawno i jej właściwe użycie dopiero nastąpi. Z kolei strona z maksymalnym licznikiem prawdopodobnie zakończyła już swój cykl aktywnego przetwarzania i można ją bezpiecznie wywłaszczyć.