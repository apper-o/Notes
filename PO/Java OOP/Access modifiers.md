
Modyfikatory to słowa kluczowe zarządzające widocznością kodu. Są fundamentem **hermetyzacji (enkapsulacji)** – pozwalają ukryć mechanikę programu przed światem zewnętrznym i wystawić tylko to, co bezpieczne.

Mamy 4 poziomy dostępu (od najbardziej do najmniej restrykcyjnego):
1. `private`
2. `package-private` (brak słowa kluczowego)
3. `protected`
4. `public`

## 1. Widoczność Klas (Top-Level)

Klasy "główne" (niezagnieżdżone) mogą przyjmować **tylko dwa** modyfikatory. Użycie `private` lub `protected` dla zwykłej klasy wyrzuci błąd kompilacji!

- **`package-private` (domyślny):** Brak modyfikatora. Klasa jest widoczna tylko w swoim własnym folderze (pakiecie).
    - _Zastosowanie:_ Ukrywanie wewnętrznych mechanizmów modułu.
- **`public`:** Klasa widoczna wszędzie.
    - _Zastosowanie:_ Interfejsy API, klasy fasadowe (punkty wejścia dla innych modułów).

## 2. Widoczność Składowych (Pola, Metody, Konstruktory)

Wewnątrz klasy możemy używać wszystkich czterech modyfikatorów.

###### `private` (Tylko ta klasa)

Zmienna lub metoda nie wychodzi poza klamry `{ }` klasy, w której powstała.

> [!hint] Żelazna zasada architektury
> Wszystkie pola (atrybuty) klasy z zasady powinny być `private`. Odczyt i zapis realizujemy przez publiczne gettery i settery, co pozwala kontrolować poprawność wprowadzanych danych.
###### `package-private` (Tylko ten pakiet)

Brak modyfikatora. Widoczność ograniczona do plików w tym samym folderze.
- _Zastosowanie:_ Klasy blisko ze sobą współpracujące (np. `Salary` i `Promotion` w pakiecie `hr`), które ufają sobie na tyle, by nie używać getterów.

##### `protected` (Pakiet + Dziedziczenie)

Działa jak `package-private`, ale **dodatkowo** udostępnia element wszystkim klasom pochodnym (dzieciom), nawet jeśli znajdują się na drugim końcu projektu.
- _Zastosowanie:_ Budowanie hierarchii dziedziczenia. Pozwala dziecku modyfikować wewnętrzny stan rodzica bez robienia z niego `public`.

### `public` (Cały projekt)

Brak jakichkolwiek ograniczeń.
- _Zastosowanie:_ Metody, z których ma korzystać klient klasy (API obiektu).

## 3. Tabela

| **Modyfikator**          | **Wewnątrz tej samej klasy** | **Ten sam pakiet (folder)** | **Podklasa (dziedziczenie)** | **Cały projekt** |
| ------------------------ | ---------------------------- | --------------------------- | ---------------------------- | ---------------- |
| `public`                 | ✔️                           | ✔️                          | ✔️                           | ✔️               |
| `protected`              | ✔️                           | ✔️                          | ✔️                           | ❌                |
| `brak (package-private)` | ✔️                           | ✔️                          | ❌                            | ❌                |
| `private`                | ✔️                           | ❌                           | ❌                            | ❌                |

## 💡 FAQ

- **Zasada nadpisywania (Override):** Kiedy podklasa nadpisuje metodę z klasy nadrzędnej, **nie może zawęzić jej widoczności**. Może ją rozszerzyć (np. z `protected` na `public`), ale nigdy w drugą stronę.
- **Interfejsy są otwarte:** W interfejsach nie pisze się modyfikatorów. Wszystkie metody są tam z góry `public abstract`, a pola to stałe `public static final`.

---
![[ClassModifiersSummary.png]]

![[ClassModifiers.png|697]]
