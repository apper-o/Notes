Blokowanie plików to kluczowy mechanizm zapobiegający wyścigom (_race conditions_) oraz niespójności danych, gdy wiele procesów próbuje jednocześnie korzystać z tego samego zasobu.
### Klasyfikacja blokad
Niezależnie od sposobu egzekwowania, blokady dzielimy według dwóch kryteriów:
##### A. Według zakresu zasobu
- **Blokady na całe pliki:** Cały zasób zostaje objęty rygorem dostępu.
- **Blokady na bloki (fragmenty):** Pozwalają na precyzyjne zablokowanie tylko wybranych segmentów pliku, co zwiększa wydajność w aplikacjach bazodanowych.
##### B. Według dostępu (Pisarze i Czytelnicy)
- **Blokada wyłączna (Exclusive Lock):** Mechanizm typu "pisarz". Gdy proces posiada tę blokadę, nikt inny nie może zablokować pliku – ani w sposób wyłączny, ani współdzielony.
- **Blokada współdzielona (Shared Lock):** Mechanizm typu "czytelnicy". Wiele procesów może jednocześnie posiadać blokadę współdzieloną i czytać plik. Jeśli jednak choć jeden proces posiada taką blokadę, nikt nie może nałożyć blokady wyłącznej.
### Metody egzekwowania blokad przez system
Kluczowy podział ze względu na to, jak jądro systemu operacyjnego traktuje zablokowany zasób:
##### Blokady doradzane (Advisory Locking)
- **Zasada:** Jądro systemu nie wymusza przestrzegania blokad.
- **Charakterystyka:** Cała odpowiedzialność spoczywa na **programiście**. Proces musi _jawnie_ wywołać funkcję systemową sprawdzającą stan blokady przed każdą operacją `read()` lub `write()`.
- **Ryzyko:** Jeśli proces „zapomni” o sprawdzeniu blokady i wykona operację `write()` na zablokowanym pliku, operacja ta zostanie wykonana poprawnie. Blokada doradcza działa więc tylko wtedy, gdy wszystkie współpracujące procesy są "kulturalne" i zawsze sprawdzają stan blokady.
- **Wniosek:** To blokady bardziej na poziomie użytkownika, system "nie wie" o ich łamaniu, jeśli programista nie zaimplementuje sprawdzania.
##### Blokady obowiązkowe (Mandatory Locking)
- **Zasada:** Mechanizm zarządzany bezpośrednio przez **jądro systemu**.
- **Charakterystyka:** Programista nakłada blokadę tylko raz. Od tego momentu jądro systemu monitoruje dostęp do pliku przy każdym wywołaniu I/O.
- **Działanie:** Jeśli proces spróbuje wykonać operację `read()` lub `write()` na pliku chronionym blokadą wyłączną, jądro **odrzuci** taką próbę, nawet jeśli programista wewnątrz procesu w ogóle nie sprawdził, czy plik jest zablokowany.
- **Wniosek:** To blokady o wysokim poziomie bezpieczeństwa danych, gdyż nie wymagają specjalnej dyscypliny od każdego procesu operującego na pliku.