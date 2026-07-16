Współczesne systemy operacyjne całkowicie odeszły od bezpośredniego odwoływania się do fizycznej geometrii mechanicznej dysku (czyli adresowania typu CHS: _Cylinder-Head-Sector_). Zamiast tego stosuje się standard **LBA** (_Logical Block Addressing_).
### Logiczna abstrakcja (Punkt widzenia Systemu Operacyjnego)
Z perspektywy oprogramowania systemowego, dysk nie posiada talerzy, głowic ani cylindrów. Jest on traktowany wyłącznie jako **gigantyczna, jednowymiarowa tablica** kolejno ponumerowanych, logicznych bloków danych (indeksowanych od 0 do $N-1$).
- Podstawowa jednostka odczytu to najczęściej blok o rozmiarze **512 bajtów** lub (w nowszych dyskach) **4 KiB**.
- System wysyła do dysku proste żądanie: "Przeczytaj blok logiczny nr 45012".
### Rola kontrolera sprzętowego
Odwzorowanie płaskiego adresu logicznego na skomplikowane współrzędne fizyczne (konkretny cylinder, ścieżkę i sektor kątowy) spoczywa w całości na wbudowanym w dysk **kontrolerze sprzętowym**.
### Zarządzanie defektami (Sektory rezerwowe)
Największą zaletą tej abstrakcji jest sprzętowe ukrywanie fizycznej degradacji nośnika:
- Dyski fabrycznie posiadają pulę ukrytych **sektorów rezerwowych** (ang. _spare sectors_), niedostępnych bezpośrednio dla systemu operacyjnego.
- Gdy wbudowany kontroler wykryje, że fizyczny sektor zaczyna szwankować (tzw. _bad sector_), automatycznie kopiuje z niego dane (jeśli to możliwe) do jednego z sektorów rezerwowych.
- Następnie aktualizuje swoją wewnętrzną tablicę odwzorowań. Gdy system operacyjny ponownie poprosi o ten sam blok logiczny, kontroler po cichu przekieruje zapytanie do sprawnego sektora rezerwowego.
- **Efekt:** System operacyjny żyje w iluzji, że dysk jest w 100% sprawny, podczas gdy w rzeczywistości fizyczna powierzchnia talerzy może posiadać już wiele "załatanych" dziur.

![[Screencast from 2026-06-07 06-05-23.webm]]

"Szwankujący" sektor (tzw. _bad sector_) to taki fragment fizycznej powierzchni talerza magnetycznego, który stracił zdolność do wiarygodnego przechowywania lub odczytywania zapisanych w nim ładunków magnetycznych (bitów).

Zjawisko to dzieli się na dwie główne kategorie:

### 1. Uszkodzenia fizyczne (Hard Bad Sectors)

Są to nieodwracalne defekty sprzętowe wynikające z fizycznej degradacji nośnika.

- **Zmęczenie materiału:** Z upływem czasu i pod wpływem temperatury warstwa magnetyczna pokrywająca talerze traci swoje właściwości izolacyjne. Nałożony ładunek magnetyczny zaczyna samoczynnie "blaknąć" lub "rozmywać się" na sąsiednie bity.
    
- **Uszkodzenia mechaniczne (Head crash):** Głowice dysku unoszą się nad wirującym talerzem na poduszce powietrznej o grubości ułamka grubości ludzkiego włosa. Silny wstrząs lub wibracja podczas pracy może spowodować, że głowica uderzy o talerz, fizycznie zdrapując warstwę magnetyczną i bezpowrotnie niszcząc ten obszar.
    
- **Wady produkcyjne:** Nawet całkowicie nowe dyski opuszczają fabrykę z mikroskopijnymi niedoskonałościami powierzchni. Są one oznaczane jako uszkodzone jeszcze w fabryce.
    

### 2. Uszkodzenia logiczne (Soft Bad Sectors)

W tym przypadku fizyczna powierzchnia talerza jest całkowicie sprawna, ale zapisany na niej ciąg danych jest niespójny i niemożliwy do odczytania.

- **Przerwanie zapisu:** Najczęstszą przyczyną jest nagła utrata zasilania lub twardy reset komputera dokładnie w ułamku sekundy, gdy głowica modyfikuje sektor. Zapis zostaje przerwany w połowie, pozostawiając na talerzu nieczytelne "śmieci".
    

### Mechanizm detekcji: Skąd kontroler wie, że sektor ma problem?

Dysk nie czeka, aż sektor całkowicie przestanie działać. Każdy fizyczny sektor na dysku, oprócz danych użytkownika (np. **512 bajtów**), zawiera również niewidoczny dla systemu operacyjnego nadmiarowy **Kod Korekcji Błędów (ECC – Error Correction Code)**.

Podczas każdej próby odczytu, wbudowany procesor dysku na bieżąco przelicza sumy kontrolne:

1. **Ostrzeżenie (Sektor szwankujący):** Jeśli odczytane dane nie zgadzają się z kodem ECC, ale różnica dotyczy tylko kilku bitów, algorytm matematyczny potrafi **naprawić te dane w locie**. Kontroler odnotowuje jednak ten fakt. Jeśli sytuacja w tym samym sektorze powtarza się zbyt często (sektor wymaga ciągłej korekcji), kontroler uznaje, że obszar ten ulega degradacji. **Wtedy prewencyjnie przenosi dane** do bezpiecznego sektora rezerwowego i oznacza stary sektor jako uszkodzony.
    
2. **Awaria (Sektor uszkodzony):** Jeśli degradacja magnetyczna jest tak silna, że zniszczono zbyt wiele bitów, matematyka ECC nie daje rady zrekonstruować pliku. Kontroler dysku zgłasza systemowi operacyjnemu błąd odczytu (słynne _Read Error_). Jeśli system operacyjny spróbuje nadpisać ten sektor nowymi danymi, kontroler przekieruje ten zapis do sektora rezerwowego, aby uniknąć ponownego użycia felernego miejsca na talerzu.
    

Cały ten proces analizy stanu zdrowia powierzchni dysku nazywa się technologią **S.M.A.R.T.** (Self-Monitoring, Analysis and Reporting Technology).
