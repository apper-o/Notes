Jak już zostało wspomniane w [[Access modifiers]] zazwyczaj klasa nie udostępnia swoich atrybutów (działamy zgodnie z zasadą [[Data Encapsulation]]). Żeby udostępnić użytkownikowi / innym klasą dostęp do atrybutów należy napisać specjalne metody, które oznaczamy:
* **getter** - umożliwia odczyt atrybutu
* **setter** - umożliwia modyfikacje atrybutu
obie te metody oczywiście muszą być publiczne.

>[!hint] Nazwenictwo
>W Javie nie ma specjalnego słowa kluczowego, które umożliwia utworzenia gettera / settera. Zazwyczaj takie metody nazywa się dodając przedrostek get / set.

```java
class Patient {

    private String name;

    public Patient(String name) {
        this.name = name;
    }

    public String getName() {
        return this.name;
    }
    
    public void setName(String name) {
        if (name != null) {
            this.name = name;
        }
    }
}
```
