##### Zliczanie czasu wykonania
```sql
SET TIMING ON; -- wypisuje czas wykonania po każdym zapytaniu
```

##### `EXPLAIN PLAN FOR` (podgląd bez uruchamiania):
 Optymalizator układa plan i zapisuje go do technicznej tabeli `PLAN_TABLE`, ale **nie wykonuje zapytania**. 

Odczyt:
```sql
EXPLAIN PLAN FOR SELECT * FROM employees; 
SELECT * FROM TABLE(DBMS_XPLAN.DISPLAY());
```

##### `SET AUTOTRACE ON` (wykonanie + raport):
Uruchamia zapytanie, wypisuje wynik, plan oraz statystyki odczytów z dysku. Blokuje działanie `DBMS_XPLAN.DISPLAY()` do momentu wywołania `SET AUTOTRACE OFF`.
```sql
SET AUTOTRACE ON; -- włącza autowyświetlanie (blokuje DBMS_XPLAN.DISPLAY)
SET AUTOTRACE OFF; -- przywraca działanie DBMS_XPLAN.DISPLAY()
```

#### Statystyki tabel (`DBMS_STATS`):
- **Czym są:** Metadane o fizycznym stanie tabel (liczba wierszy, bloków dyskowych, rozkład wartości w kolumnach). Na ich podstawie optymalizator szacuje kolumnę `Rows` w planie.

- **Kiedy odświeżać:** Po masowym wstawieniu/usunięciu danych (`INSERT`/`DELETE`), gdy szacunek `Rows` w planie mocno odbiega od rzeczywistości.

- **Przykład:** Jeśli sklonujesz dane poleceniem `INSERT INTO e SELECT * FROM e;`, Oracle nadal myśli, że tabela jest mała, i wybierze wolny plan. 

Przeliczenie statystyk schematu:
```SQL
EXECUTE DBMS_STATS.GATHER_SCHEMA_STATS('login', DBMS_STATS.AUTO_SAMPLE_SIZE);
```
