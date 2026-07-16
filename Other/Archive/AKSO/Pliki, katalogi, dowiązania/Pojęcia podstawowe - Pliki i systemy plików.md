Wprowadzenie do tematu systemów plików wymaga zdefiniowania czterech fundamentalnych pojęć, które oddzielają logiczny sposób postrzegania danych przez użytkownika od ich fizycznej implementacji w strukturach jądra i na nośniku sprzętowym.
## 1. Plik (File)
- **Definicja:** Logiczny, ciągły pojemnik na dane, stanowiący podstawową jednostkę pamięci masowej z perspektywy użytkownika i aplikacji.
- **Abstrakcja:** Ukrywa fizyczne właściwości urządzeń pamięci masowej. Dla użytkownika plik jest po prostu jednowymiarowym ciągiem bajtów, niezależnie od tego, czy fizycznie został pofragmentowany na sektorach dysku magnetycznego, pamięci flash czy rozproszony w sieci.
## 2. System plików (File System)
- **Definicja:** Wyspecjalizowany podsystem systemu operacyjnego, który zarządza całością przestrzeni pamięci masowej.
- **Zadania jądra:** Umożliwia użytkownikom i procesom strukturalne tworzenie plików, sprawne organizowanie ich w hierarchię (katalogi), kontrolowany dostęp (prawa dostępu) oraz bezpieczne modyfikowanie lub usuwanie zasobów.
## 3. Interfejs systemu plików (File-System Interface)
- **Definicja:** Zbiór niskopoziomowych wywołań systemowych (_system calls_) oraz bibliotek wysokiego poziomu (np. standardu POSIX), które eksponują funkcjonalność podsystemu plików do przestrzeni użytkownika.
- **Przykłady:** Abstrakcyjne operacje takie jak `open()`, `close()`, `read()`, `write()`, `lseek()` czy `unlink()`. Dzięki interfejsowi aplikacja nie musi wiedzieć, jak fizycznie sterować głowicą dysku, aby odczytać blok danych.
## 4. Architektura systemu plików (File-System Architecture)
- **Definicja:** Warstwa wewnętrznej, niskopoziomowej implementacji podsystemu plików w przestrzeni jądra oraz na samym nośniku.
- **Zakres techniczny:** Obejmuje szczegóły algorytmiczne i strukturalne: sposób alokacji bloków dyskowych (ciągły, listowy, indeksowy), algorytmy zarządzania wolną przestrzenią (wektory bitowe, listy powiązane), formatowanie i-węzłów (metadanych) oraz mapowanie struktur VFS w pamięci RAM (tablice deskryptorów, systemowe tablice otwartych plików, v-węzły).