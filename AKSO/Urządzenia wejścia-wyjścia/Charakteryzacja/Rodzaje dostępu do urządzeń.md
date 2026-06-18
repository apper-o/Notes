Ze względu na sposób poruszania się po strumieniu danych klasyfikujemy urządzenia IO według dwóch głównych metod:
### Dostęp sekwencyjny (Sequential Access)
W tej metodzie informacje muszą być przetwarzane w **ściśle liniowej kolejności**, bajt po bajcie lub blok po bloku.
- **Charakterystyka:** System operacyjny nie ma możliwości wykonania bezpośredniego skoku do dowolnego miejsca. Aby odczytać dane zlokalizowane na pozycji $N$, urządzenie musi najpierw fizycznie lub logicznie minąć wszystkie poprzedzające pozycje ($1, 2, \dots, N-1$). Nie można cofnąć się w strumieniu bez resetowania odczytu lub buforowania danych.
- **Przykłady:** 
	* **Taśmy magnetyczne:** Wymagają fizycznego przewinięcia rolki do odpowiedniego miejsca. Stosowane głównie do taniej i głębokiej archiwizacji (kopie zapasowe).
    - **Urządzenia znakowe:** Klawiatury, myszy (strumień zdarzeń płynie sekwencyjnie w czasie).
### Dostęp swobodny (Random / Direct Access)
W tej metodzie system operacyjny potrafi natychmiastowo zaadresować i przetworzyć dowolny, wybrany fragment danych, całkowicie ignorując jego otoczenie.
- **Charakterystyka:** Użytkownik lub proces wysyła komendę żądającą dostępu do konkretnego adresu (np. numeru bloku lub sektora). Urządzenie sprzętowo realizuje ten skok. Z logicznego punktu widzenia czas dostępu do każdego fragmentu pamięci jest podobny (choć w przypadku mechanicznych dysków HDD różni się ze względu na czas pozycjonowania głowicy – _seek time_).
- **Przykłady**
    - **Dyski magnetyczne (HDD) i półprzewodnikowe (SSD):** Pozwalają systemom plików na szybkie odczytywanie rozproszonych plików i zarządzanie stronicowaniem pamięci (swap).
    - **Pamięć RAM:** Z definicji jest to pamięć o dostępie swobodnym (Random Access Memory).
    - **Pamięci USB i napędy optyczne (CD/DVD/Blu-ray).**
