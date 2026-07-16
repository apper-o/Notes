Moduły to najwyższy poziom architektonicznej organizacji kodu w Javie (wyższy niż pakiety). Moduł to zbiór powiązanych ze sobą pakietów wraz z własną konfiguracją, która ściśle określa, co ten moduł **udostępnia** oraz czego **wymaga** do działania.

Cel główny: **Silna enkapsulacja (ukrywanie kodu)** na poziomie całej biblioteki/aplikacji oraz zapobieganie błędom braku zależności w trakcie działania programu.

## 1. Serce Modułu: `module-info.java`
Każdy moduł musi posiadać w swoim głównym (korzennym) katalogu specjalny plik konfiguracyjny o nazwie `module-info.java`. To w nim definiujemy zasady.

Kluczowe słowa używane w tym pliku:
- **`requires [nazwa.modulu];`** – Deklaruje, jakich **innych modułów** potrzebuje nasz kod, aby w ogóle móc się skompilować i działać. (Zależności wejściowe).
- **`exports [nazwa.pakietu];`** – Wskazuje, które **nasze pakiety** mogą być używane przez inne moduły. (Interfejs wyjściowy).

## 2. Pakiety vs Moduły
Zasady dostępu w systemie modułowym są bardzo restrykcyjne:
1. Za pomocą `requires` wymagamy **całego modułu** (nie pojedynczego pakietu).
2. Za pomocą `exports` udostępniamy **konkretny pakiet** (nie cały moduł).

> **Krytyczny scenariusz (Błąd kompilacji):**
> 
> Jeśli Moduł A posiada w środku pakiet (np. `pl.tajne.dane`), ale **nie dopisze go** do `exports` w swoim `module-info.java`, to ten pakiet pozostaje całkowicie niewidoczny dla świata.
> 
> Nawet jeśli Moduł B zadeklaruje `requires modul.a;`, a programista spróbuje użyć klasy `import pl.tajne.dane.MojaKlasa;` (nawet jeśli ta klasa jest `public`), **program się nie skompiluje**. Java wyrzuci twardy błąd kompilacji.

![[Moduly.png]]