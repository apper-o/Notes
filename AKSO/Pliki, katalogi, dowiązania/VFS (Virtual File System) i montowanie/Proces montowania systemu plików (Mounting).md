# Proces montowania systemu plików (Mounting)

Montowanie to operacja, w której jądro systemu operacyjnego integruje nową partycję (fizyczny nośnik) z istniejącym drzewem katalogów. Proces ten jest ściśle sformalizowany i realizowany przez podsystem VFS w kilku krokach, zapewniając spójność całego systemu.

## Sekwencja operacyjna montowania

Proces montowania przebiega według następującego algorytmu realizowanego przez jądro:

1. **Lokalizacja punktu montowania:** System wykonuje standardową analizę ścieżki (path traversal), aby uzyskać dostęp do **v-węzła katalogu**, który ma stać się punktem montowania (np. `/mnt/dane`). Jest to punkt "wejścia" dla nowego systemu plików.
    
2. **Weryfikacja dostępności:** Jądro sprawdza, czy dany v-węzeł jest "wolny", tzn. czy w tym konkretnym katalogu nie jest już zamontowany inny system plików. Montowanie zasobu na zasób (bez uprzedniego odmontowania) jest niedozwolone w standardowej architekturze uniksowej.
    
3. **Weryfikacja typu w tablicy rozdzielczej:** System odwołuje się do globalnej **tablicy rozdzielczej systemów plików**. Na podstawie przekazanych parametrów (np. flaga `-t ext4`) odnajduje odpowiednią pozycję w rejestrze, która zawiera definicję typu oraz wskaźniki do procedur inicjujących.
    
4. **Inicjalizacja (Wywołanie `read_super`):** VFS wywołuje **podprogram inicjujący** zidentyfikowany w poprzednim kroku. Funkcja ta łączy się z fizycznym urządzeniem blokowym, odczytuje jego superblok z dysku i interpretuje go zgodnie ze specyfiką danego formatu (np. tworzy strukturę superbloku zgodną z VFS w pamięci RAM).
    
5. **Utworzenie struktur VFS:** Ostatnim etapem jest utworzenie i zainicjowanie nowej **struktury (obiektu) VFS**, która spina superblok nowego systemu plików z v-węzłem katalogu montowania. Od tej chwili każda operacja wejścia-wyjścia na tym katalogu będzie automatycznie przekierowywana przez VFS do nowo zainicjowanych procedur obsługi zamontowanego urządzenia.
    

### Kluczowe uwagi implementacyjne

- **Atomowość:** Proces montowania jest realizowany w sposób atomowy (wielu użytkowników nie może jednocześnie modyfikować struktury montowań), co zapobiega powstawaniu nieprzewidzianych stanów w drzewie katalogów.
    
- **Hermetyzacja:** Po zakończeniu montowania, procesy użytkownika nie "widzą" technicznego procesu inicjalizacji. Z punktu widzenia aplikacji, zawartość zamontowanego dysku staje się po prostu dostępna w przestrzeni nazw katalogu, a cały proces translacji wywołań (`read`/`write`) przejmuje obiekt superbloku i wektor operacji zarejestrowany w VFS.