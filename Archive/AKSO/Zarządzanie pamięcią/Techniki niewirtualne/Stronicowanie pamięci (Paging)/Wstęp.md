Stronicowanie to nowoczesna technika zarządzania pamięcią, która całkowicie odrzuca konieczność przydzielania procesom ciągłych obszarów pamięci fizycznej. Rozwiązuje to fundamentalny problem fragmentacji zewnętrznej.
### Podział pamięci: Strony i Ramki
Podstawą stronicowania jest sztywny podział przestrzeni adresowej na bloki o równej wielkości. Rozmiar takiego bloku jest zawsze potęgą liczby dwa.
- **Ramki (Frames):** Jednostki podziału rzeczywistej pamięci fizycznej komputera (RAM).
- **Strony (Pages):** Jednostki podziału pamięci logicznej (wirtualnej) widzianej przez pojedynczy proces. Rozmiar strony jest zawsze dokładnie taki sam jak rozmiar ramki.

![[Pasted image 20260528184719.png]]

### Mechanizm przydziału i Tablica Stron
Proces wprowadzania programu do pamięci polega na załadowaniu jego stron do jakichkolwiek wolnych ramek fizycznych.
- Ponieważ strony mogą zostać rozrzucone w dowolnych miejscach pamięci RAM, proces zajmuje z reguły **nieciągły fragment pamięci fizycznej**.
- Dla przykładu: kolejne strony logiczne procesu (Strona 0, Strona 1, Strona 2, Strona 3) mogą zostać umieszczone w fizycznych ramkach o zupełnie losowych numerach (np. w ramkach 1, 4, 3 i 7).
- Aby program mógł poprawnie funkcjonować, system utrzymuje dla niego **tablicę stron** (page table). Jest to mapa, która jednoznacznie przyporządkowuje numer strony logicznej do odpowiadającego mu numeru ramki fizycznej.
- Ze względu na konieczność ciągłego tłumaczenia adresów w czasie rzeczywistym, stronicowanie bezwzględnie wymaga **wsparcia sprzętowego** procesora (jednostki MMU).
### Struktura adresu logicznego
Adres pamięci, którym operuje procesor (adres logiczny), jest w locie dzielony przez sprzęt na dwie części:
- **Numer strony:** Starsze bity adresu, które pełnią rolę indeksu w tablicy stron. Na ich podstawie sprzęt odczytuje numer docelowej ramki.
- **Przesunięcie w obrębie strony (Offset):** Młodsze bity adresu, które wskazują na konkretny bajt danych wewnątrz danej strony (a docelowo wewnątrz wyznaczonej ramki).

![[Pasted image 20260528193846.png]]

Ponieważ rozmiar 8 KiB to inaczej 8192 bajty, do zaadresowania każdego bajtu wewnątrz strony potrzeba 13 bitów. Zatem cały 32-bitowy adres dzieli się następująco:
- Bity od 0 do 12 (13 bitów) stanowią **przesunięcie** (offset).
- Bity od 13 do 31 (19 bitów) określają **numer strony**.