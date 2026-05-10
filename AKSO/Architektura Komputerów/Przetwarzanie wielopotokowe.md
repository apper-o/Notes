## Komponenty i przepływ instrukcji
- **Scheduler (Planista):** Analizuje sekwencyjny strumień wchodzących rozkazów. Wyszukuje instrukcje, które są od siebie niezależne (nie czekają na wzajemne wyniki).
- **Wiele potoków (Pipeline 1, 2, 3):** Procesor dysponuje kilkoma równoległymi ścieżkami wykonawczymi. Scheduler rozdziela do nich wyselekcjonowane instrukcje, co pozwala na jednoczesne przetwarzanie wielu rozkazów w tym samym cyklu.
- **Reorder buffer (Bufor zmiany kolejności):** Ponieważ instrukcje wykonują się równolegle w różnych potokach, mogą zakończyć pracę w innej kolejności, niż zakładał to oryginalny kod programu. Zadaniem bufora jest zebranie wyników i zapisanie ich do rejestrów z powrotem w oryginalnej, prawidłowej sekwencji.
![[Pasted image 20260510205949.png]]
## Wykonywanie poza kolejnością

Zjawisko to nosi nazwę wydawania i wykonywania rozkazów w zmienionej kolejności, czyli _out of order issue and execution_.

- **Zasada działania w praktyce:** Jeżeli procesor natrafi na instrukcję, która musi czekać na odczyt z wolnej pamięci RAM, nie wstrzymuje całej pracy. Zamiast tego, scheduler pomija ją i zaczyna wykonywać kolejne instrukcje z kodu, pod warunkiem że mają one gotowe dane do obliczeń.
    
- **Cel:** Zabieg ten ma na celu uniknięcie pustych cykli zegara (wstrzymań potoku) i maksymalne obciążenie pracą wszystkich dostępnych jednostek wykonawczych, co znacząco zwiększa przepustowość procesora.