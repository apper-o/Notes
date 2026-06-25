Instrukcja `LEA` (Load Effective Address) służy ona do obliczania adresów pamięci, ale **bez odczytywania z nich danych**.
### Ogólna postać 
`lea <reg>, <mem>`
 
 Przykład: `lea rbx, [rdi+2*rdx]`
### Największa pułapka (Wyjątek od złotej zasady):
Mimo obecności nawiasów kwadratowych `[ ]`, instrukcja `LEA` **nigdy nie odwołuje się do pamięci RAM**. Wykorzystuje ona zaawansowane układy adresujące procesora wyłącznie do wyliczenia ostatecznego adresu, a następnie zapisuje sam ten *wyliczony adres* w rejestrze docelowym.

### Zestawienie MOV vs LEA
* `mov rax, [rbx+8]` $\rightarrow$ Oblicz adres (RBX+8), **idź do RAM-u**, pobierz stamtąd wartość i zapisz w RAX.
* `lea rax, [rbx+8]` $\rightarrow$ Oblicz adres (RBX+8) i **zapisz sam ten wynik** matematyczny do RAX (RAX = RBX + 8). Pamięć RAM pozostaje nietknięta.

*Przykład:* Załóżmy, że procesor ma w rejestrach następujące wartości:
* `RBX` = 100 (Baza)
* `RCX` = 5 (Indeks)

W kodzie pojawia się instrukcja: `lea rax, [rbx + 4*rcx + 10]`
Oto jak układ sprzętowy procesora przetwarza to polecenie:
1. **Podstawienie do wzoru:** Procesor pobiera wartości z rejestrów i wstawia je do równania ukrytego w nawiasach kwadratowych: $100 + 4 \cdot 5 + 10$.
2. **Wyliczenie wyniku:** Błyskawicznie wykonuje matematykę: $100 + 20 + 10 = 130$.
3. **Zapis do celu (Tajemnica LEA):** Ponieważ jest to instrukcja `LEA`, procesor **nie idzie** do pamięci operacyjnej pod adres 130. Zamiast tego bierze samą wyliczoną liczbę 130 i wpisuje ją bezpośrednio do rejestru docelowego. Efekt końcowy: `RAX` = 130.

> **Uwaga:** Instrukcja `MOV` wyliczyłaby 130, a następnie pobrała dane z adresu 130 z pamięci RAM i zapisała je do `RAX`.

*Ciekawostka:* Kompilatory języków wysokiego poziomu (np. GCC, Clang) masowo wykorzystują `LEA` do wykonywania zwykłych operacji matematycznych, które w ogóle nie są związane ze wskaźnikami! Dzięki trybowi indeksowemu `[Baza + Indeks * Skala + Przesunięcie]`, za pomocą jednej, niezwykle szybkiej instrukcji `LEA`, procesor potrafi w jednym cyklu zegara wykonać złożone dodawanie i mnożenie (np. `lea rax, [rbx + 4*rcx - 5]` jest sprzętowym ekwiwalentem szybkiego obliczenia matematycznego $RAX = RBX + 4 \cdot RCX - 5$).