Definicja: Pakiety umożliwiają logiczne grupowanie powiązanych klas w jedną strukturę.

Struktura fizyczna: W praktyce pakiety to foldery na dysku. Ścieżka folderów musi odpowiadać nazwie pakietu (np. package pl.projekt to folder pl/projekt).

Współpraca wewnątrz: Klasy w tym samym pakiecie widzą się automatycznie i mogą korzystać ze swoich metod (o ile nie są one prywatne).

Dostęp z zewnątrz: Aby skorzystać z klasy z innego pakietu, należy ją zaimportować (chyba że 
używamy pełnej nazwy kwalifikowanej, np. java.util.Scanner).

Kluczowy warunek (Modyfikatory): Aby klasa była widoczna poza swoim pakietem, musi być zadeklarowana jako public. Jeśli pominiesz słowo public, klasa będzie widoczna tylko wewnątrz swojego pakietu (tzw. package-private).