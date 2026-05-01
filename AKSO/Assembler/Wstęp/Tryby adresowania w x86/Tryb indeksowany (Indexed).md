Tryb stworzony specjalnie do wygodnego poruszania się po tablicach i strukturach. Pozwala na wyliczenie docelowego adresu w pamięci za pomocą sprzętowego równania prostej.

*Ogólna postać:* `[Baza + (Indeks * Skala) + Przesunięcie]`
    * `Baza` (Rejestr): Adres początkowy tablicy/struktury.
    * `Indeks` (Rejestr): Zmienna iteracyjna (np. licznik pętli).
    * `Skala` (Stała): Rozmiar pojedynczego elementu w bajtach (może wynosić tylko 1, 2, 4 lub 8).
    * `Przesunięcie` (Stała *immediate*): Sztywna korekta adresu.

*Przykład:* `mov [rbx + 4*rax - 3], edx`
*Wyjaśnienie:* Pobierz wartość zapisaną w rejestrze **EDX** i skopiuj ją do pamięci RAM, pod adres, który musisz na bieżąco wyliczyć z tego równania w nawiasach kwadratowych.