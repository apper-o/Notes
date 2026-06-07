Procedury obsługi przerwań stanowią najbardziej niskopoziomowy element komunikacji ze sprzętem. Z perspektywy inżynierii systemów operacyjnych są one traktowane jako specyficzne zagrożenie architektoniczne (tzw. **„zło konieczne”**). Wynika to z faktu, że wymuszają one asynchroniczne przerwanie aktualnego przepływu sterowania, co utrudnia synchronizację i analizę błędów.

**Zasady projektowe:**
- Podprogramy te są wyizolowane i osadzone najgłębiej w strukturze jądra systemu operacyjnego.
- Architektura systemu powinna być projektowana w taki sposób, aby **jak najmniejsza jego część była zależna od mechanizmu przerwań**. W praktyce oznacza to, że procedura obsługi przerwania powinna wykonać absolutne minimum pracy (np. potwierdzenie odebrania sygnału i skopiowanie danych do bufora), a właściwe przetwarzanie delegować do wyższych warstw (np. za pomocą mechanizmów _bottom halves_ / _tasklets_).
### Podprogramy obsługi urządzeń (Sterowniki)
Sterowniki to moduły oprogramowania jądra dedykowane do obsługi konkretnego układu sprzętowego (lub całej klasy urządzeń o zbliżonej architekturze). Ich głównym celem jest enkapsulacja szczegółów sprzętowych.

**Zasada działania i funkcje:**
- **Tworzenie abstrakcji:** Całkowicie ukrywają przed resztą systemu operacyjnego implementacyjne różnice między poszczególnymi kontrolerami sprzętowymi.
- **Standaryzacja interfejsu:** Eksponują w stronę jądra jednolity, z góry zdefiniowany interfejs programistyczny (API), niezależny od producenta sprzętu.
- **Translacja żądań:** Odbierają od warstwy jądra (niezależnej od urządzenia) wysokopoziomowe, abstrakcyjne żądania operacji I/O.
- **Egzekucja:** Tłumaczą te żądania na precyzyjny ciąg niskopoziomowych instrukcji (zapisów do portów lub rejestrów MMIO) zrozumiałych dla fizycznego sterownika sprzętowego i bezpośrednio nadzorują ich realizację.

# Uszczegółowienie zadań warstw systemu I/O

### Warstwa SO niezależna od urządzenia
Jej podstawowym celem jest wyodrębnienie powtarzalnych operacji ze sterowników sprzętowych i dostarczenie ujednoliconego środowiska operacyjnego. Realizuje operacje wspólne dla wszystkich klas urządzeń:
- **Abstrakcja interfejsu:** Dostarcza spójne API, całkowicie uniezależnione od fizycznej specyfikacji modeli sprzętu.
- **Wspólna przestrzeń nazw:** Obejmuje ujednolicone mapowanie i identyfikację zasobów (np. węzły w `/dev` w systemach uniksowych).
- **Standaryzacja danych:** Narzuca jednolity, wirtualny rozmiar bloku danych dla systemu operacyjnego, abstrahując od fizycznej pojemności sektorów konkretnego napędu.
- **Buforowanie:** Tymczasowo przechowuje pakiety i bloki w pamięci RAM w celu niwelowania kolosalnych różnic w szybkości działania układów elektronicznych i mechanicznych.
- **Zarządzanie i kontrola:** Obejmuje rygorystyczne przydzielanie i zwalnianie dostępu do urządzeń oraz ujednolicone przechwytywanie i propagację błędów w stronę oprogramowania użytkownika.
### Praktyka sterownika (Przykładowy cykl odczytu z dysku HDD)
Aby zilustrować złożoność najniższej warstwy, należy prześledzić ciąg działań, które musi wykonać podprogram obsługi urządzenia (sterownik) w odpowiedzi na żądanie pobrania bloku danych:
1. **Walidacja logiczna:** Rygorystyczne sprawdzenie poprawności parametrów otrzymanego zamówienia oraz translacja adresu logicznego na fizyczne współrzędne sprzętowe.
2. **Kontrola zasilania:** Weryfikacja stanu podsystemu mechanicznego (np. wybudzenie dysku z trybu oszczędzania energii, upewnienie się, że silnik wrzeciona jest włączony, a talerze osiągnęły odpowiednią prędkość obrotową).
3. **Sterowanie mechaniką (Wyszukiwanie):** Skierowanie do wbudowanego mikrokontrolera komendy wymuszającej ruch ramienia i precyzyjne ustawienie głowicy nad docelowym cylindrem.
4. **Synchronizacja czasowa:** Sprzętowe odczekanie (opóźnienie obrotowe) aż wirujący talerz podstawi właściwy sektor dokładnie pod aktywną głowicę odczytującą.
5. **Transfer niskopoziomowy:** Odczytanie strumienia magnetycznego, demodulacja sygnału na bity i przeniesienie ich do bufora transmisyjnego.
6. **Weryfikacja fizyczna:** Obliczenie i sprawdzenie sum kontrolnych (kodów korygujących ECC), aby wykluczyć błąd odczytu z powodu degradacji powierzchni.
7. **Sygnalizacja zwrotna:** Przekazanie sterowania i danych z powrotem do systemu operacyjnego poprzez wygenerowanie sygnału zakończenia operacji.