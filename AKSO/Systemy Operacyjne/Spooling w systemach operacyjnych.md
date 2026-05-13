- **Definicja:** Spooling to skrót od _Simultaneous Peripheral Operation On-Line_ (jednoczesna praca urządzeń peryferyjnych w trybie on-line).
    
- **Zasada działania:** Mechanizm ten pozwala na zrównoleglenie operacji wejścia/wyjścia (I/O) z pracą procesora. Podczas gdy system operacyjny (CPU) jest zajęty wykonywaniem aktualnego zadania, w tle zachodzą dwie dodatkowe operacje:
    
    - SO wczytuje kolejne zadanie z powolnego urządzenia wejściowego (np. czytnika kart) i zapisuje je w buforze na szybkim dysku.
        
    - SO pobiera z dysku wyniki zakończonego wcześniej zadania i wysyła je do powolnego urządzenia wyjściowego (np. drukarki).
        
- **Rola dysku:** Dysk twardy pełni tutaj funkcję ogromnego bufora, który pośredniczy w komunikacji między szybkim procesorem a bardzo wolnymi urządzeniami peryferyjnymi.
    
- **Rozwój Systemu Operacyjnego:** Wprowadzenie spoolingu wymusiło rozbudowę funkcji systemu operacyjnego. Ponieważ na dysku gromadzi się teraz cała _pula_ wczytanych i gotowych do wykonania zadań, konieczne stało się wprowadzenie **planisty (schedulera)** – specjalnego modułu, który decyduje o tym, które zadanie z dyskowej puli ma zostać wykonane jako następne.