W przeciwieństwie do łączenia statycznego, ładowanie dynamiczne odkłada moment umieszczenia kodu w pamięci RAM do czasu, aż będzie on faktycznie potrzebny w trakcie działania aplikacji.

![[Pasted image 20260527202928.png]]
### Zasada działania (Przebieg procesu)
- Linker / konsolidator (program łączący) generuje moduł ładowalny, który fizycznie zawiera **wyłącznie program główny**.
- Program ładujący w momencie startu aplikacji wprowadza do pamięci operacyjnej tylko ten jeden, główny moduł.
- Pozostałe moduły (w tym moduły biblioteczne) pozostają na dysku twardym w postaci relokowalnej.
- Moduły poboczne są doczytywane do pamięci operacyjnej dopiero w momencie, gdy główny program zgłosi zapotrzebowanie na ich funkcjonalność.
### Kluczowe cechy i konsekwencje
- **Oszczędność pamięci bieżącej:** Nieużywane w danym przebiegu programu podprogramy nigdy nie zostaną załadowane, co optymalizuje zużycie pamięci RAM.
- **Przełamanie barier sprzętowych:** Całkowity rozmiar programu (suma wszystkich jego modułów na dysku) może swobodnie przekraczać fizyczny rozmiar dostępnej pamięci operacyjnej.
- **Współdzielenie na dysku:** Moduły wykorzystywane przez wiele różnych aplikacji są przechowywane na dysku twardym w postaci tylko **jednej** kopii.
- **Redundancja w RAM:** Mimo pojedynczej kopii na dysku, jeśli wiele programów równocześnie wywoła ten sam moduł, zostanie on załadowany do pamięci operacyjnej **wielokrotnie** (niezależnie dla każdego procesu).
- **Odpowiedzialność programisty:** Kod aplikacji musi być napisany w taki sposób, aby jawnie zażądać załadowania zewnętrznego modułu tuż przed pierwszym wywołaniem pochodzącej z niego funkcji.
- **Minimalne wsparcie systemu operacyjnego:** Jądro systemu operacyjnego nie zarządza tym procesem w pełni automatycznie. Udostępnia jedynie niskopoziomowe interfejsy (takie jak wywołania `dlload`, `dlclose`, `dlsym`), za pomocą których programista samodzielnie kontroluje ładowanie modułów.