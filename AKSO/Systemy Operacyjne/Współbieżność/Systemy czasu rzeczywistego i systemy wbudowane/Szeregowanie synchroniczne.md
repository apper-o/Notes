Szeregowanie synchroniczne to wysoce deterministyczne i statyczne podejście do zarządzania zadaniami, stosowane w rygorystycznych systemach czasu rzeczywistego (z twardymi terminami ostatecznymi).
### Główna zasada działania
- **Ramy czasowe (Frames):** Czas procesora jest sztywno podzielony na przedziały o identycznej, z góry ustalonej długości, nazywane ramami.
- **Granulacja zadań:** Kod całego systemu operacyjnego i aplikacji zostaje rozbity na pojedyncze zadania. Podstawowym wymogiem architektury jest to, aby każde zadanie (nawet w najgorszym możliwym scenariuszu wykonania - WCET) bezwzględnie kończyło się w obrębie jednej ramy czasowej.
- **Tablica szeregująca (Scheduling Table):** Struktura danych określająca precyzyjne przypisanie konkretnych zadań do konkretnych ram na osi czasu. Jest ona konstruowana całkowicie _a priori_ (statycznie, przed uruchomieniem systemu). W trakcie pracy system jedynie "odtwarza" tę tablicę w nieskończonej pętli.
## 2. Przykład praktyczny (Model Ben-Ariego)

Wyobraźmy sobie system wykonujący operacje cykliczne. Próbkowanie, Obliczenia i Sterowanie trwają po 1 ramie i muszą wykonać się co 5 ram. Samosprawdzenie trwa 1 ramę i wykonuje się co 10 ram. Telemetria wymaga 2 ram i wykonuje się co 15 ram.

W podejściu synchronicznym planista ustala sztywny cykl (NWW częstotliwości, czyli 15 ram). Ramy od 0 do 2 zajmą kolejno: Próbkowanie, Obliczenia, Sterowanie. Ponieważ **Telemetria wymaga 2 ram, nie mieści się w jednym przedziale**. Programista musi ręcznie podzielić ją w kodzie na dwie osobne części (np. Telemetria 1 i Telemetria 2) i rozdzielić je w tablicy (np. przydzielając im ramę 3 oraz 8). Cykl uzupełnia Samosprawdzenie (np. rama 4 i 14). Tak ułożony harmonogram zamyka się w 15 krokach i jest powtarzany w nieskończoność.

## 3. Wady i ograniczenia architektoniczne

Pomimo doskonałej przewidywalności, szeregowanie synchroniczne jest niezwykle trudne w utrzymaniu i skalowaniu. Główne problemy obejmują:

- **Brak sprzętowego podziału zadań:** Jeśli zadanie logiczne nie mieści się w jednej ramie, system go nie wywłaszczy i nie przeniesie. Całkowity ciężar sztucznego pocięcia algorytmu na mniejsze części (tak jak Telemetrii w przykładzie) spoczywa na programiście.
    
- **Kruchość przy zmianie ramy:** Jakakolwiek zmiana fizycznego rozmiaru ramy czasowej w systemie (np. wymuszona modernizacją sprzętu) powoduje lawinę zmian. Wymaga całkowitego przeliczenia tablicy szeregującej i ponownego (często ręcznego) podziału kodu zadań.
    
- **Trudności w pielęgnacji kodu:** Nawet drobna optymalizacja czy dodanie nowej linijki kodu do zadania wymusza rygorystyczną weryfikację, czy zmodyfikowany kod nadal jest w stanie zakończyć się przed upływem sztywnej ramy.
    
- **Niska utylizacja procesora:** Jeśli zadanie zakończy swoje obliczenia znacznie szybciej, niż wynosi maksymalny czas ramy, system nie może przejść do kolejnego zadania. Reszta czasu w danej ramie jest bezpowrotnie tracona (procesor wchodzi w stan bezczynności), co prowadzi do marnotrawienia cykli CPU.

50:00