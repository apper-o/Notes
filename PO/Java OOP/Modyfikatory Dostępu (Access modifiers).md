
Modyfikatory to słowa kluczowe zarządzające widocznością kodu. Stanowią fundament **hermetyzacji (enkapsulacji)** – pozwalają ukryć wewnętrzną mechanikę programu i wystawić na zewnątrz tylko bezpieczne API.

W Javie mamy 4 poziomy dostępu (od najbardziej do najmniej restrykcyjnego): `private`, `(package-private)`, `protected`, `public`.

#### Widoczność Klas (Top-Level)
Klasy "główne" (niezagnieżdżone w innych klasach) mogą przyjmować **tylko dwa** modyfikatory. 
- **`package-private` (domyślny / brak słowa):** Klasa jest widoczna tylko wewnątrz swojego pakietu (folderu). _Zastosowanie:_ Ukrywanie wewnętrznych mechanizmów, klas pomocniczych danego modułu.
- **`public`:** Klasa jest widoczna w całym projekcie (z każdego pakietu). _Zastosowanie:_ Główne punkty wejścia, interfejsy API, modele danych dla całego systemu.

## 2. Widoczność Składowych (Pola, Metody, Konstruktory)
Wewnątrz samej klasy, dla jej składowych, mamy do dyspozycji pełen wachlarz 4 modyfikatorów.
1. **`private` (Tylko klasa własna):** Zmienna lub metoda nie wychodzi poza klamry `{ }` klasy, w której powstała. 
	 *Reguła:* Wszystkie pola (stany) klasy powinny być `private`. Odczyt i zapis realizujemy przez publiczne metody (gettery i settery), co pozwala na walidację i kontrolę logiki biznesowej.
2. **`package-private` / domyślny (Tylko własny pakiet):** Widoczność ograniczona do plików w tym samym folderze.
	 _Zastosowanie:_ Klasy blisko współpracujące ze sobą w jednym module, które wymieniają dane bez potrzeby pisania getterów.
3. **`protected` (Własny pakiet + Dziedziczenie):** Działa jak `package-private`, ale **dodatkowo** udostępnia element klasom pochodnym (dzieciom), nawet jeśli znajdują się one w zupełnie innym pakiecie.
	_Zastosowanie:_ Hierarchie dziedziczenia. Pozwala dziecku modyfikować chroniony stan rodzica.
4. **`public` (Brak ograniczeń):** Składowa widoczna z każdego miejsca w programie.
	_Zastosowanie:_ Publiczne API obiektu – metody, których inni mogą używać do komunikacji z tą klasą.

## 3. Tabela Widoczności Składowych

|**Modyfikator**|**Wewnątrz tej samej klasy**|**Ten sam pakiet (folder)**|**Podklasa (dziedziczenie w innym pakiecie)**|**Reszta świata (inny pakiet)**|
|---|---|---|---|---|
|**`public`**|✅|✅|✅|✅|
|**`protected`**|✅|✅|✅|❌|
|**`(domyślny)`**|✅|✅|❌|❌|
|**`private`**|✅|❌|❌|❌|

## 4. Ważne Nuanse (Wywiad IT)
- **Zasada Nadpisywania (Override Limit):** Kiedy podklasa nadpisuje metodę rodzica, **nie może zawęzić jej widoczności**. Może ją rozszerzyć (np. z `protected` na `public`), ale próba zamknięcia metody na `private`, gdy rodzic miał `public`, rzuci błędem kompilatora.
- **Interfejsy są zawsze otwarte:** W deklaracjach metod w interfejsach z reguły nie pisze się modyfikatorów. Wszystkie zwykłe metody są tam z definicji `public abstract`, a stałe to z definicji `public static final`.
