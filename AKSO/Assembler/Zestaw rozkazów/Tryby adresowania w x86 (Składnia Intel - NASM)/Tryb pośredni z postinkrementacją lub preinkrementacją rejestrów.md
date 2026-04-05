
**Tryb pośredni z auto-modyfikacją (Instrukcje łańcuchowe):** 
Specyficzna cecha układów CISC. Instrukcje operujące na blokach pamięci (np. `movs` -- kopiowanie ciągów) niejawnie korzystają z rejestrów `RSI` (Source Index) oraz `RDI` (Destination Index) jako wskaźników pamięci. 

*Kluczowa mechanika:* Po wykonaniu transferu danych, procesor **automatycznie atrybutuje (inkrementuje lub dekrementuje)** wartości w rejestrach `RSI` i `RDI`, przygotowując je od razu do kolejnej iteracji pętli.