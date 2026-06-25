Dziedziczenie to jeden z głównych paradygmatów programowania obiektowego (OOP). Pozwala na tworzenie nowych klas na bazie już istniejących, co zapobiega duplikacji kodu i umożliwia budowanie uporządkowanych, logicznych hierarchii.
#### Podstawowa terminologia
- **Superklasa** (klasa bazowa, rodzic / _superclass, base class, parent class_) – klasa istniejąca, stanowiąca fundament, z której wyprowadza się nową klasę.
- **Subklasa** (klasa pochodna, potomek / _subclass, derived class, child class_) – nowa klasa, która rozszerza funkcjonalność superklasy.
#### Relacja IS-A ("Jest czymś")
Dziedziczenie w architekturze oprogramowania zawsze reprezentuje relację **IS-A**. Klasa bazowa określa pojęcie ogólne, a subklasa – szczególne/specyficzne.
- _Przykład:_ `Programista` (subklasa) **JEST** `Pracownikiem` (superklasa).
- _Złota zasada:_ Jeśli relacja IS-A nie ma sensu logicznego w prawdziwym świecie, prawdopodobnie nie powinieneś używać dziedziczenia.

#### Składnia
Do dziedziczenia służy słowo kluczowe `extends`.
```Java
class SuperClass { }
class SubClassA extends SuperClass { }
class SubClassB extends SubClassA { } // Dziedziczenie wielopoziomowe
```

#### Zasady w Javie:
1. **Brak wielokrotnego dziedziczenia:** Klasa może dziedziczyć (extends) tylko po **jednej** superklasie. (Aby obejść ten problem, używamy Interfejsów).
2. **Wielopoziomowość:** Hierarchia klas może składać się z wielu poziomów (A dziedziczy po B, B po C).
3. **Wielu potomków:** Jedna superklasa może posiadać wiele różnych subklas.
##### Co JEST dziedziczone?
- Wszystkie pola i metody o modyfikatorach **`public`** oraz **`protected`**. Subklasy korzystają z nich tak, jakby były ich własnymi składowymi. Oczywiście mogą też dodawać do tego zupełnie nowe pola i metody.
- _Wskazówka:_ Modyfikator `protected` został stworzony specjalnie dla dziedziczenia – udostępnia składowe dla wszystkich subklas, jednocześnie ukrywając je przed resztą programu.
##### Co NIE JEST dziedziczone?
- **Pola i metody `private`:** Dziecko o nich nie wie. Można jednak manipulować prywatnymi polami rodzica pośrednio, jeśli rodzic udostępnia publiczne lub chronione metody (gettery/settery).
- **Konstruktory:** Nie są dziedziczone, ale konstruktor superklasy można (i często trzeba) wywołać wewnątrz konstruktora subklasy za pomocą słowa kluczowego `super()`.

#### Blokowanie dziedziczenia: Klasy `final`
Jeśli klasa zostanie zadeklarowana ze słowem kluczowym `final`, staje się "bezpłodna" – **nie może posiadać subklas**. Próba jej rozszerzenia zakończy się twardym błędem kompilacji.
```Java
final class SuperClass { } 
// class SubClass extends SuperClass { } // BŁĄD KOMPILACJI!
```
_Przykłady wbudowanych klas final w Javie: `String`, `Math`, `Integer`._
