Rozszerzenie architektury x86 do 64 bitów zachowało ortodoksyjną kompatybilność wsteczną. Rejestry zostały poszerzone, ale stare nazwy wciąż funkcjonują, dając dostęp do młodszych (mniejszych) fragmentów tych samych rejestrów.

* **RAX (64-bit):** Cały, nowoczesny rejestr 64-bitowy.
* **EAX (32-bit połówka):** Młodsza (dolna) połowa rejestru RAX.
* **AX (16-bit ćwiartka):** Młodsza połowa rejestru EAX.
* **AL (8-bit ósemka):** Najmłodszy bajt rejestru AX.

*Uwaga: Analogiczny podział dotyczy pozostałych klasycznych rejestrów. Pełna lista rozszerzonych 64-bitowych rejestrów z tej rodziny to: RBX, RCX, RDX, RSP (wskaźnik stosu), RBP (wskaźnik bazy), RSI (rejestr źródłowy) oraz RDI (rejestr docelowy).*