Wydajność odczytu i pojemność nośnika zależą od relacji między prędkością ruchu talerza a sposobem rozmieszczenia sektorów. Wyróżnia się dwa główne standardy architektoniczne:
### Dyski o stałej prędkości obrotowej (CAV – Constant Angular Velocity)
Talerz obraca się ze stałą prędkością kątową (np. zawsze 7200 obrotów na minutę), niezależnie od tego, czy głowica znajduje się na wewnętrznej, czy zewnętrznej ścieżce.
- **Stała liczba sektorów na ścieżce (starsze HDD):** Ponieważ ścieżki zewnętrzne są dłuższe, a liczba sektorów pozostaje stała, bity na zewnętrznych krawędziach muszą być fizycznie "rozciągnięte". **Gęstość upakowania bitów maleje** w stronę zewnętrznej krawędzi.
- **Zmienna liczba sektorów na ścieżce (ZBR - nowsze HDD):** Aby nie marnować miejsca na zewnętrznych krawędziach, system dzieli dysk na strefy. Zewnętrzne ścieżki zawierają więcej sektorów niż wewnętrzne. Prędkość obrotowa jest nadal stała, więc prędkość przesyłu danych jest wyższa przy odczycie zewnętrznych krawędzi.
### Dyski o stałej prędkości liniowej (CLV – Constant Linear Velocity)
Talerz dynamicznie zmienia swoją prędkość obrotową w zależności od położenia głowicy. Zwalnia przy odczycie zewnętrznych krawędzi i przyspiesza przy odczycie środka.
- **Stała gęstość fizyczna:** Dzięki zmiennej prędkości obrotowej, nośnik z taką samą szybkością przesuwa się pod głowicą. Pozwala to utrzymać **stałą gęstość bitów** na jednostkę długości na całej powierzchni dysku.
- **Stały transfer:** Szybkość przesyłu danych do systemu operacyjnego jest stała w każdym momencie.
- **Zastosowanie:** Tradycyjne nośniki optyczne (CD-ROM, DVD-ROM).
![[Screencast from 2026-06-07 05-55-39.webm]]