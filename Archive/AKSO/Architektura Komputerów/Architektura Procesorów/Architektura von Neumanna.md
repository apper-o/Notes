Poniższy diagram przedstawia klasyczny model procesora według tej architektury:
![[Pasted image 20260329230519.png#right]]

### Elementy procesora
Zgodnie z tą architektura w procesorze wyróżniamy m.in. następujące elementy
* **Control Unit (Jednostka sterująca):** Pobiera instrukcje z pamięci, dekoduje je i wysyła sygnały sterujące do ALU oraz innych komponentów.
* **Arithmetic Logic Unit (ALU - Jednostka Arytmetyczno-Logiczna):** Wykonuje właściwe operacje arytmetyczne i logiczne na danych. 
* **Accumulator (Akumulator):** Bardzo szybki rejestr wbudowany w ALU. Przechowuje tymczasowe wyniki obliczeń przed wysłaniem ich z powrotem do pamięci. 
* W procesorze znajdują się też inne rejestry niż Akumulator (np. rejestry ogólnego przeznaczenia).
### Urządzenia I/O
Służą do komunikacji procesora ze światem zewnętrznym:
* **Input (Wejście):** Dostarcza dane (np. klawiatura, mysz, czujniki).
* **Output (Wyjście):** Prezentuje wyniki (np. monitor, drukarka).
### Cykl rozkazowy
Cały proces przetwarzania rozkazu jest opisany w notatce [[Cykl rozkazowy (FDE - Fetch, Decode, Execute)]].
