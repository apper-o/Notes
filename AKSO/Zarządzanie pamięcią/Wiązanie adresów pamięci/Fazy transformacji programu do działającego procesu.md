
![[Pasted image 20260526173540.png]]
### Kompilacja
**Program źródłowy** poddawany jest analizie i translacji przez **kompilator**. Wynikiem tej operacji jest **moduł wynikowy** (plik obiektowy). Zawiera on natywny kod maszynowy, jednak nie jest gotowy do samodzielnego uruchomienia, ponieważ adresy funkcji i zmiennych zewnętrznych pozostają w nim nierozwiązane.
### Linkowanie / Konsolidacja (Łączenie statyczne)
**Program łączący** (konsolidator, _linker_) łączy wygenerowany moduł wynikowy z **innymi modułami wynikowymi** (np. zewnętrznymi bibliotekami statycznymi). Rozwiązuje on wzajemne referencje między plikami i scala je w spójny blok, tworząc **moduł ładowalny** – zamknięty plik wykonywalny przechowywany na dysku.
### Ładowanie
Zainicjowanie uruchomienia aplikacji przekazuje kontrolę do **programu ładującego** (_loadera_). Kopiuje on moduł ładowalny do przestrzeni adresowej pamięci operacyjnej. W tym samym momencie program ładujący może dołączyć **inne moduły wynikowe** – jest to mechanizm dynamicznego łączenia w czasie ładowania (_load-time dynamic linking_), wykorzystywany do mapowania bibliotek współdzielonych w systemie (np. plików `.dll` lub `.so`).
### Wykonanie i łączenie dynamiczne
Efektem pracy programu ładującego jest działający **program wykonywalny** (aktywny proces). Z architekturą tą wiąże się również proces **łączenia dynamicznego** w czasie wykonania (_run-time dynamic linking_). W tym wariancie pobranie **innych modułów wynikowych** następuje nie na starcie, lecz dopiero na wyraźne żądanie w trakcie działania programu wykonywalnego. Pozwala to zminimalizować początkowy narzut pamięciowy i czasowy.
