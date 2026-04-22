Pakiety to mechanizm służący do **logicznego grupowania** powiązanych ze sobą klas i interfejsów. Działają jak przestrzenie nazw (namespaces) – pomagają utrzymać porządek w dużych projektach i zapobiegają konfliktom (np. w jednym projekcie możemy mieć dwie różne klasy o nazwie `User`, o ile znajdują się w innych pakietach).

## 1. Struktura Fizyczna (Katalogi na dysku)
W Javie pakiety mają swoje bezpośrednie odzwierciedlenie w strukturze folderów.
- Ścieżka folderów musi dokładnie odpowiadać nazwie pakietu (np. klasa w pakiecie `pl.projekt.narzedzia` musi fizycznie znajdować się w katalogu `pl/projekt/narzedzia`).
- Deklaracja `package` musi być **pierwszą linijką kodu** w pliku `.java` (nie licząc komentarzy).
```Java
// Ten plik musi leżeć w folderze: pl/projekt/narzedzia/
package pl.projekt.narzedzia;

public class Kalkulator { ... }
```

## 2. Widoczność Wewnątrz Pakietu
Wszystkie klasy znajdujące się dokładnie w tym samym pakiecie (w tym samym folderze) "widzą się" automatycznie. Nie wymagają żadnych importów, aby wywoływać swoje metody (pod warunkiem, że metody te nie są `private`).

## 3. Dostęp z Zewnątrz (Importowanie)
Aby skorzystać z klasy znajdującej się w innym pakiecie, musisz poinstruować kompilator, skąd ma ją wziąć. Masz na to dwie drogi:

**A. Instrukcja `import` (Standard):**
Umieszczana na górze pliku, tuż pod deklaracją `package`.
```Java
package pl.projekt.glowny;

import java.util.Scanner;         // Importuje jedną, konkretną klasę
import pl.projekt.modele.*;       // Importuje wszystkie klasy z danego pakietu
```

**B. Pełna Nazwa Kwalifikowana (Fully Qualified Name):**
Omijamy `import` na górze pliku i wpisujemy pełną ścieżkę bezpośrednio w kodzie. Używa się tego niemal wyłącznie wtedy, gdy w jednym pliku potrzebujesz dwóch klas o identycznej nazwie z różnych pakietów (np. `java.util.Date` oraz `java.sql.Date`).
```
Java
java.util.Scanner skaner = new java.util.Scanner(System.in);
```

## 4. Pakiety a Modyfikatory Dostępu (Kluczowe architektonicznie)
Pakiety to podstawa hermetyzacji (ukrywania logiki) na poziomie architektury aplikacji. O tym, czy klasa "wyjdzie" poza swój pakiet, decyduje modyfikator przed słowem `class`:
- **Widoczność globalna (`public class ...`):** Klasa jest dostępna do zaimportowania dla każdego innego pakietu w całym projekcie.
- **Widoczność pakietowa / Domyślna (`class ...`):** Jeśli celowo usuniesz słowo `public`, klasa otrzymuje tzw. modyfikator _package-private_. Oznacza to, że mogą z niej korzystać **tylko klasy z tego samego pakietu**. Inne pakiety nawet jej nie zobaczą. To idealny sposób na tworzenie "wewnętrznych klas pomocniczych", których detali nie chcesz ujawniać reszcie systemu.