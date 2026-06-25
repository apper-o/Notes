Cykl FDE to podstawowy proces operacyjny procesora, powtarzany nieustannie od uruchomienia do wyłączenia komputera. Każda **instrukcja** musi przejść przez te fazy, ab została wykonana.
### Klasyczny potok 5-fazowy (rozszerzony FDE)
Wykonanie instrukcji dzieli się na 5 cykli:
#####  F (Fetch) – Pobieranie
- **Działanie:** Procesor pobiera binarny kod instrukcji z pamięci (Cache L1 lub RAM) wskazywany przez Instruction Pointer / Program Counter (RIP).
- **Mechanizm:** Adres z Licznika Rozkazów (PC) trafia na szynę adresową, a pobrana instrukcja ląduje w rejestrze instrukcji.
##### D (Decode) – Dekodowanie
- **Działanie:** Jednostka sterująca (CU) rozpoznaje operację do wykonania.
- **Mechanizm:** Identyfikacja kodu operacji, wybór odpowiednich rejestrów źródłowych oraz przygotowanie sygnałów sterujących dla pozostałych modułów.
##### E (Execute) – Wykonanie
- **Działanie:** Wykonanie operacji arytmetycznej lub logicznej.
- **Mechanizm:** Jednostka arytmetyczno-logiczna (ALU) przetwarza dane z rejestrów. W przypadku skoków następuje tu obliczenie nowego adresu docelowego.
##### M (Memory access) – Dostęp do pamięci RAM
- **Działanie:** Operacja na pamięci danych, jeśli instrukcja tego wymaga.
- **Mechanizm:** Odczyt danych z RAM (instrukcja LOAD) lub zapis danych do RAM (instrukcja STORE). Jeśli instrukcja operuje tylko na rejestrach, faza ta pozostaje bezczynna.
##### W (Write back) – Zapis zwrotny w rejestrze
- **Działanie:** Zapisanie wyniku do docelowego rejestru procesora.
- **Mechanizm:** Wynik obliczeń z fazy E lub dane pobrane z fazy M trafiają do zestawu rejestrów ogólnego przeznaczenia, aby mogły być użyte przez kolejne instrukcje.


![[FetchDecodeExecute.png]]

