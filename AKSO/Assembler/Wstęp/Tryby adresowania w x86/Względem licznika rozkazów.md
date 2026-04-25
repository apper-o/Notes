**Adresowanie względem licznika rozkazów (RIP-relative):**
Kluczowy tryb wprowadzony w architekturze 64-bitowej. Zamiast sztywnego, bezwzględnego adresu pamięci, podajemy odległość (offset) względem aktualnie wykonywanej instrukcji (wskazywanej przez rejestr RIP).

*Przykład:* `mov rax, [rip + 16]` (Pobierz dane z pamięci oddalonej o 16 bajtów w przód od obecnego miejsca w kodzie).

*Zastosowanie:* Niezbędne do tworzenia kodu niezależnego od pozycji (PIC - Position Independent Code), co jest fundamentem dzisiejszych bibliotek współdzielonych (.dll, .so) oraz mechanizmów bezpieczeństwa (ASLR).
