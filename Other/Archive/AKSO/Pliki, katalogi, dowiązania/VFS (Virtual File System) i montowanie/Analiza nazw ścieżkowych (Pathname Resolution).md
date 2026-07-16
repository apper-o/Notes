

Analiza nazw ścieżkowych jest kluczowym procesem realizowanym w warstwie **niezależnej od konkretnego systemu plików** (VFS). Jej zadaniem jest translacja tekstowej ścieżki (np. `/home/user/dokument.txt`) na unikalny obiekt w pamięci RAM – **v-węzeł (v-node)** docelowego pliku.

## Algorytm `lookuppn`

Funkcja `lookuppn` przeprowadza analizę iteracyjną, przetwarzając ścieżkę składowa po składowej w pętli. Kluczowe kroki algorytmu:

1. **Weryfikacja typu:** Sprawdzenie, czy bieżący v-węzeł posiada uprawnienia do przeszukiwania (czy jest katalogiem).
    
2. **Obsługa nadrzędności (`..`):**
    
    - Jeśli katalogiem bieżącym jest systemowy korzeń (`/`), ignoruje operację wyjścia poza katalog.
        
    - Jeśli katalogiem bieżącym jest katalog główny zamontowanego systemu plików, następuje przejście do **punktu zamontowania** w nadrzędnym drzewie.
        
3. **Wyszukiwanie składowej (`VOP_LOOKUP`):** Wywołanie operacji specyficznej dla systemu plików, która ma na celu odnalezienie v-węzła odpowiadającego bieżącej składowej nazwy.
    
4. **Obsługa końcowa:** Jeśli to ostatnia składowa, operacja kończy się sukcesem, zwracając wskaźnik do znalezionego obiektu. W przeciwnym razie zwracany jest błąd.
    
5. **Przekraczanie granic (Montowanie):** Jeśli znaleziony v-węzeł jest punktem zamontowania, system wywołuje operację `vfs_root`, aby przejść do katalogu głównego podpiętego systemu plików.
    
6. **Dowiązania symboliczne:** Jeśli składowa jest dowiązaniem (`VOP_SYMLINK`), jądro tłumaczy jego zawartość (ścieżkę docelową), dokleja do niej pozostałą część nazwy i restartuje iterację pętli z nową ścieżką.
    

## Operacja `VOP_LOOKUP`

Jest to wyspecjalizowana metoda, za której implementację odpowiada konkretny sterownik systemu plików (np. ext4 lub NFS).

- **Lokalny system plików:** Wyszukiwanie odbywa się poprzez iterację po blokach danych katalogu (zazwyczaj zoptymalizowaną przez użycie tablic haszujących lub pamięci podręcznej i-węzłów).
    
- **Zdalny system plików (NFS):** Wyszukiwanie wymaga wygenerowania zapytania sieciowego do serwera plikowego, który w swoim lokalnym drzewie przeprowadza translację i zwraca informację o i-węźle.
    

### Optymalizacje przechowywania

Sposób, w jaki system "pamięta" powiązania między nazwami a v-węzłami, jest całkowicie zależny od formatu partycji:

- **Pamięć podręczna (Dentry Cache):** Wspólna dla wszystkich systemów plików warstwa VFS, która przechowuje ostatnio odwiedzane ścieżki, aby uniknąć kosztownego przeszukiwania dysku.
    
- **Struktury wewnętrzne:** Specyficzne systemy plików mogą wykorzystywać własne tablice haszujące, drzewa B+ lub proste listy liniowe zapisane w blokach katalogowych, aby drastycznie przyspieszyć proces `lookup`.