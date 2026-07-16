Podczas wywołania funkcji `open()`, system operacyjny nie zwraca procesowi bezpośredniego wskaźnika do dysku. Aby zapewnić bezpieczeństwo, wielodostępność oraz izolację sprzętu, jądro buduje w pamięci operacyjnej **hierarchiczny łańcuch referencji** składający się z czterech głównych warstw.

Poniższe struktury ilustrują drogę, jaką musi przebyć żądanie odczytu (np. `read()`), zanim dotrze do fizycznego nośnika danych:
### Tablica deskryptorów procesu (Per-process Open-File Table)
Jest to pierwsza, w pełni lokalna struktura, zlokalizowana w Bloku Kontrolnym Procesu (PCB) każdego uruchomionego programu.
- **Zasada działania:** Jest to prosta tablica jednowymiarowa. Indeksem w tej tablicy jest **deskryptor pliku** (liczba całkowita, np. `3` lub `4`), który program otrzymuje jako wynik funkcji `open()`.
- **Zawartość:** Każdy aktywny wpis w tej tablicy przechowuje jedynie wskaźnik do odpowiedniej pozycji w globalnej (systemowej) tablicy otwartych plików.
- **Cel:** Zapewnia izolację. Deskryptor `3` w Procesie A może wskazywać na plik tekstowy, podczas gdy deskryptor `3` w Procesie B wskazuje na gniazdo sieciowe.
## 2. Systemowa tablica otwartych plików (System-wide Open-File Table)

Jest to struktura globalna, jedna dla całego jądra systemu operacyjnego, współdzielona przez wszystkie procesy. Reprezentuje ona **konkretną sesję pracy z plikiem**.

- **Zawartość:** Przechowuje informacje o stanie otwarcia pliku, które są niezależne od sprzętu, ale ściśle powiązane z danym wywołaniem `open()`:
    
    - **Wskaźnik bieżącej pozycji (File Offset / Wskaźnik odczytu-zapisu):** Liczba określająca bajt, od którego rozpocznie się następna operacja `read()` lub `write()`.
        
    - **Tryb otwarcia (Access Mode):** Flagi, z jakimi plik został otwarty (np. tylko do odczytu `O_RDONLY`, dopisywanie `O_APPEND`).
        
    - **Licznik odwołań (Reference Count):** Określa, ile wskaźników z tablic procesów (deskryptorów) wskazuje na ten konkretny wpis (wzrasta np. po wywołaniu systemowym `fork()`).
        
- **Wskaźnik w dół:** Wpis w tej tablicy posiada referencję do odpowiedniego v-węzła.
    

## 3. V-węzeł w pamięci (V-node Table / Węzeł wirtualny)

Kolejna globalna struktura, ale w przeciwieństwie do tablicy systemowej, **jeden fizyczny plik ma zawsze tylko jeden v-węzeł w pamięci RAM**, niezależnie od tego, ile procesów i ile razy ten plik otworzyło.

- **Zawartość:** Zawiera zunifikowane (zgodne ze standardem VFS) metadane pliku: jego uniwersalne atrybuty (rozmiar, uprawnienia właściciela) oraz wektor wskaźników do funkcji obsługujących operacje wejścia-wyjścia.
    
- **Cel:** Odróżnienie sesji odczytu od fizycznego pliku. Jeśli dwa różne procesy otworzą ten sam plik, utworzą się dwa osobne wpisy w _Systemowej Tablicy Otwartych Plików_ (każdy proces będzie miał własny, niezależny wskaźnik bieżącej pozycji), ale oba te wpisy będą celować w ten sam, pojedynczy v-węzeł w pamięci.
    

## 4. Obiekty z warstwy zależnej od systemu (Specyficzne i-węzły)

To najniższa warstwa w opisywanym łańcuchu abstrakcji, spajająca struktury w RAM z danymi na dysku.

- **Zasada działania:** V-węzeł zawiera bezpośredni wskaźnik do struktury właściwej dla konkretnego formatu systemu plików (np. dyskowego i-węzła dla partycji `ext4`, rekordu z tablicy `FAT32` lub wirtualnego węzła urządzenia z katalogu `/dev/`).
    
- **Zawartość:** Tu znajdują się fizyczne adresy bloków dyskowych (lub klastrów), z których twardy dysk lub SSD ma ostatecznie odczytać prądy elektryczne reprezentujące dane.
    

Ten wielowarstwowy model indyrekcji bywa trudny do wyobrażenia przy wielozadaniowości. Poniższy symulator pozwala prześledzić, jak struktury te krzyżują się ze sobą w różnych scenariuszach wywołań systemowych.