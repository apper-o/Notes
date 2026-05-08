Szerokość **szyny danych** określa, ile bitów informacji można jednorazowo przesłać z pamięci RAM do procesora. Co ważne, szerokość ta to zwykle $\frac{1}{2}$, 1, 2 lub więcej słów maszynowych.

Do wskazywania z jakiego miejsca w pamięci RAM mają być przesyłane informacje służy **szyna adresowa**. Szerokość tej szyny określa ile pamięci RAM procesor jest w stanie zauważyć, a zatem determinuje maksymalną wielkość pamięci RAM. Jeśli wielkość pamięci RAM byłaby większa, niż szerokość szyny adresowej to procesor wykorzysta tylko jej część, bo nie będzie w stanie odwołać się do tak dużych adresów.

Jeśli szerokość szyny adresowej wynosi $N$ bitów to procesor potrafi zaadresować $2^N$ unikalnych komórek pamięci.

# Magistrala systemowa i przesyłanie danych

## 1. Połączenie szyn (System Bus)

Procesor (CPU) i pamięć (RAM) komunikują się za pomocą trzech zestawów połączeń, tworzących wspólnie **magistralę systemową**:

- **Szyna adresowa (Address Bus):** Jednokierunkowa (CPU -> RAM). Procesor używa jej wyłącznie do wskazywania adresu komórki pamięci (lub urządzenia wejścia/wyjścia).
    
- **Szyna danych (Data Bus):** Dwukierunkowa (CPU <-> RAM). Służy do właściwego transportu bitów informacji (instrukcji lub wartości liczbowych).
    
- **Szyna sterująca (Control Bus):** Zbiór linii sygnałowych przesyłających komendy. Informuje układ, co ma zrobić z danymi (np. sygnały **Read** - odczyt, **Write** - zapis).
    

## 2. Proces odczytu danych z RAM do CPU

Aby procesor mógł pobrać dane, muszą zostać zachowane ścisłe ramy czasowe i kolejność działań:

1. **Adresowanie:** CPU umieszcza na **szynie adresowej** numer komórki, z której chce pobrać dane.
    
2. **Sterowanie:** CPU wysyła sygnał "Odczyt" (Read) na **szynę sterującą**.
    
3. **Czas dostępu (Latency):** Pamięć RAM dekoduje żądany adres.
    
4. **Wystawienie danych:** RAM umieszcza skopiowaną zawartość wskazanej komórki na **szynie danych**.
    
5. **Odbiór:** CPU odczytuje stan szyny danych i zapisuje wynik w swoim rejestrze.
    

## 3. Proces zapisu danych z CPU do RAM

Zapis przebiega w sposób zbliżony, ale kierunek przesyłu danych jest odwrotny:

1. **Adresowanie:** CPU umieszcza na **szynie adresowej** docelowy numer komórki pamięci.
    
2. **Wystawienie danych:** CPU umieszcza wartość, którą chce zapisać, na **szynie danych**.
    
3. **Sterowanie:** CPU wysyła sygnał "Zapis" (Write) na **szynę sterującą**.
    
4. **Zatwierdzenie:** Pamięć RAM odbiera sygnał i nadpisuje komórkę pod wskazanym adresem wartością pobraną z szyny danych.

Proces odczytu stanu szyny to w rzeczywistości pomiar ustalonych napięć elektrycznych na fizycznych ścieżkach, zsynchronizowany w czasie.

![[Screencast from 2026-05-08 14-25-21.webm]]