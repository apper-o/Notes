Zgodnie z uniwersalnym paradygmatem systemów uniksowych **"wszystko jest plikiem"**, koncepcja pliku zostaje rozszerzona poza zwykłe ciągi danych na dysku. System plików przechowuje tzw. **pliki specjalne**, które nie posiadają własnej zawartości dyskowej w tradycyjnym sensie, lecz pełnią rolę ujednoliconych interfejsów dostępowych.
### Dowiązania symboliczne (Symbolic Links)
Są to obiekty specjalne tworzone powszechnie za pomocą polecenia `ln -s`. Ich i-węzeł nie wskazuje na bloki danych binarnych, lecz zawiera jedynie ścieżkę tekstową do pliku docelowego. System operacyjny automatycznie wykonuje translację ścieżki i przekierowuje wywołanie do właściwego obiektu.
### Kolejki FIFO (Nazwane potoki / Named Pipes)
Mechanizm komunikacji międzyprocesowej (IPC) zintegrowany z architekturą systemu plików. Posiadają nazwę, wpis w katalogu i uprawnienia, co pozwala niezależnym procesom na komunikację poprzez otworzenie tego samego pliku FIFO. Dane przesyłane są w rygorystycznej kolejności _First-In, First-Out_ bezpośrednio w pamięci operacyjnej (RAM) – nigdy nie są zapisywane na dysku.
### Pliki reprezentujące urządzenia (Device Files)
Zlokalizowane standardowo w katalogu wirtualnym `/dev/`. Stanowią punkt styku między aplikacjami a sterownikami sprzętowymi. Z każdym takim plikiem związane są dwa kluczowe identyfikatory:
- **Liczba główna urządzenia (Major number):** Identyfikator (indeks) w tablicy podprogramów obsługi urządzeń w jądrze. Wskazuje on na konkretny **sterownik (driver)** – np. wszystkie dyski twarde obsługiwane przez ten sam sterownik będą miały tę samą liczbę główną.
- **Liczba poboczna urządzenia (Minor number):** Numer identyfikujący konkretny egzemplarz urządzenia wewnątrz grupy obsługiwanej przez dany sterownik (np. konkretną partycję na dysku).

_Wskazówka: Identyfikatory te można podejrzeć w terminalu, wykonując polecenie `ls -l` (w kolumnie rozmiaru wyświetlone zostaną właśnie Major i Minor number)._
### Pseudourządzenia i inne abstrakcje
To pliki urządzeń znakowych, które nie mają fizycznego odpowiednika w sprzęcie, lecz służą jako narzędzia programistyczne:
- **`/dev/null`:** "Czarna dziura". Zapis do niej kończy się sukcesem, ale dane są natychmiast usuwane.
- **`/dev/zero`:** Nieskończone źródło zer binarnych (`0x00`), wykorzystywane do czyszczenia dysków lub alokacji czystej pamięci.
- **`/dev/random` / `/dev/urandom`:** Systemowe generatory liczb losowych zasilane entropią systemową (np. przerwaniami klawiatury), niezbędne do bezpiecznego szyfrowania danych.
