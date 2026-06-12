# Stronicowanie dwupoziomowe
Zarządzanie pamięcią odbywa się w trzech etapach, co pozwala na oszczędność miejsca (nieużywane fragmenty nie wymagają alokacji tablic):
- **Katalog tablic stron (Page Directory):** Jego wpisy nie wskazują bezpośrednio na ramki w pamięci, lecz zawierają adresy podległych **Tablic stron**.
- **Tablice stron (Page Tables):** Wpisy w tych tablicach (np. zawierające wartości 1, 100, 500, 708, 900, 929) wskazują na konkretne ramki w pamięci fizycznej.
- **Pamięć fizyczna (Physical Memory):** Zbiór fizycznych ramek, do których ostatecznie mapowane są adresy.
![[Pasted image 20260531214643.png]]
### Podział adresu logicznego (Architektura x86 32-bit)
W podstawowym trybie stronicowania, pełny 32-bitowy adres logiczny wygenerowany przez procesor jest dzielony na trzy niezależne sekcje:
- **Bity 31–22 (10 bitów) – Indeks w katalogu tablic stron:** Służy do wyboru odpowiedniego wpisu w głównym katalogu.
- **Bity 21–12 (10 bitów) – Indeks w tablicy stron:** Służy do wyboru konkretnego wpisu (numeru ramki) w docelowej tablicy stron.
- **Bity 11–0 (12 bitów) – Przesunięcie (Offset):** Określa dokładny adres pojedynczego bajtu wewnątrz wyznaczonej ramki pamięci fizycznej.

![[Pasted image 20260531215002.png]]

![[Pasted image 20260531215059.png]]