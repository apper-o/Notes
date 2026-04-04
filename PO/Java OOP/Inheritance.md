**Dziedziczenie** to jeden z głównych paradygmatów programowania obiektowego (OOP). Pozwala na tworzenie nowych klas na bazie istniejących, co zapobiega duplikacji kodu i umożliwia budowanie uporządkowanych hierarchii.

> [!info] Relacja IS-A
> 
> Dziedziczenie reprezentuje relację **"IS-A"** (jest czymś). Klasa bazowa określa pojęcie ogólne, a subklasa – szczególne lub specyficzne (np. Programista _jest_ Pracownikiem).

## 📖 Podstawowa terminologia
- **Superklasa** (klasa bazowa, rodzic / _superclass, base class, parent class_) – klasa, z której wyprowadza się nową klasę.
- **Subklasa** (klasa pochodna, potomek / _subclass, derived class, child class_) – nowa klasa rozszerzająca superklasę.
## 💻 Składnia i słowo kluczowe `extends`
Do dziedziczenia służy słowo kluczowe `extends`.

```java
class SuperClass { }

class SubClassA extends SuperClass { }
class SubClassB extends SubClassA { } // Dziedziczenie wielopoziomowe
```

## ⚠️ Najważniejsze zasady w Javie
- **Brak wielokrotnego dziedziczenia:** Klasa może dziedziczyć tylko po **jednej** superklasie.
- **Wielopoziomowość:** Hierarchia klas może składać się z wielu poziomów dziedziczenia.
- **Wielu potomków:** Jedna superklasa może posiadać nieskończenie wiele różnych subklas.

## 🔒 Widoczność i modyfikatory dostępu

##### **Co jest dziedziczone?** 
Wszystkie pola i metody o modyfikatorach `public` oraz `protected`. Subklasy korzystają z nich jak ze swoich własnych, mogą też dodawać zupełnie nowe pola i metody.

##### **Co NIE jest dziedziczone?**
- Pola i metody `private`. Można jednak manipulować prywatnymi polami superklasy pośrednio, jeśli superklasa udostępnia publiczne lub chronione gettery i settery.
- **Konstruktory**. Nie dziedziczy się ich, ale konstruktor superklasy można wywołać wewnątrz subklasy za pomocą słowa kluczowego `super`.
- **Modyfikator `protected`:** Jest idealny dla dziedziczenia – udostępnia składowe klasy bazowej dla wszystkich subklas, jednocześnie ukrywając je przed kodem z zewnątrz (wyjątkiem jest ten sam pakiet).

## 🛑 Klasy `final`

Jeśli klasa zostanie zadeklarowana ze słowem kluczowym `final`, **nie może posiadać subklas**. Próba rozszerzenia takiej klasy kończy się błędem kompilacji.

```java
final class SuperClass { } 
// extends SuperClass spowoduje błąd
```

_Przykłady wbudowanych klas `final` w Javie:_ `Integer`, `Long`, `String`, `Math`.