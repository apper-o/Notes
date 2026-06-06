Aby system operacyjny mógł ujednolicić komunikację z tysiącami różnych urządzeń sprzętowych, kategoryzuje je na podstawie sposobu, w jaki przetwarzają one strumień danych. Tradycyjny podział uniksowy wyróżnia dwie główne klasy: urządzenia blokowe oraz znakowe.
### Urządzenia blokowe (Block Devices)
Są to urządzenia przeznaczone głównie do trwałego przechowywania danych. Ich konstrukcja pozwala na swobodną nawigację po nośniku (tzw. swobodny dostęp – _random access_).
- **Struktura danych:** Informacje nie są zapisywane bit po bicie, lecz w ściśle zdefiniowanych paczkach, zwanych **blokami** (często o rozmiarze od $512$ bajtów do $4 \text{ KiB}$).
- **Adresowalność:** Każdy blok na urządzeniu posiada swój unikalny, fizyczny adres (numer).
- **Niezależność operacji:** System operacyjny może zażądać odczytu lub zapisu dowolnego bloku (np. bloku nr 1045) w dowolnym momencie, całkowicie niezależnie od innych bloków. Nie trzeba czytać całego dysku od początku, aby dostać się do pliku na końcu.
- **Przykłady:** Dyski twarde (HDD), dyski SSD, pamięci USB (pendrive), napędy CD/DVD.
## 2. Urządzenia znakowe (Character Devices)
Są to urządzenia służące do bezpośredniej komunikacji z użytkownikiem lub środowiskiem. Działają one w czasie rzeczywistym i opierają się na ciągłym przepływie danych (tzw. dostęp sekwencyjny).
- **Struktura danych:** Urządzenie generuje lub przyjmuje ciągły, nieustrukturyzowany **strumień znaków (bajtów)**.
- **Brak adresowalności:** Strumień płynie tylko w jednym kierunku w czasie. Nie ma możliwości "cofnięcia się" i zaadresowania konkretnego znaku. Nie można poprosić myszki o to, aby "jeszcze raz wysłała współrzędne sprzed 5 minut", ani kazać klawiaturze "odczytać 10. wciśnięty klawisz". System musi odbierać bajty na bieżąco, w kolejności ich nadejścia.
- **Przykłady:** Klawiatura, mysz, drukarka, karta dźwiękowa, terminale tekstowe.
### Wyjątki od reguły
Złożoność nowoczesnego sprzętu sprawia, że ten klasyczny, binarny podział nie zawsze jest wystarczający:
- **Zegary i czasomierze:** Nie przesyłają one ciągłego strumienia bajtów ani nie przechowują bloków danych. Ich głównym zadaniem jest cykliczne generowanie sprzętowych przerwań dla procesora.
- **Karty sieciowe:** Choć w niektórych systemach próbowano je traktować jak urządzenia znakowe, w rzeczywistości operują one na ustrukturyzowanych **pakietach** danych (nie na pojedynczych znakach ani adresowalnych blokach). Dlatego w Linuksie karty sieciowe posiadają zupełnie osobny, dedykowany podsystem zarządzania, wykraczający poza podział znakowe/blokowe.