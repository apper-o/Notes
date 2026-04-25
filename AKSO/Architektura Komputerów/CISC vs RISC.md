
# CISC vs RISC (Architektury procesorów)
W świecie projektowania procesorów (i ich asemblerów) ścierają się dwie fundamentalne filozofie: **CISC** (np. rodzina x86/x64 od Intela i AMD) oraz **RISC** (np. ARM używany w smartfonach i procesorach Apple Silicon).

Różnią się one podejściem do tego, jak skomplikowane powinny być pojedyncze rozkazy sprzętowe i na kim spoczywa ciężar optymalizacji (na sprzęcie czy na kompilatorze).

#### Zestawienie cech

|**Cecha**|**CISC (Complex Instruction Set Computer)**|**RISC (Reduced Instruction Set Computer)**|
|---|---|---|
|**Zbiór rozkazów**|Bogaty. Zawiera skomplikowane rozkazy, które sprzętowo wspierają operacje z języków wysokiego poziomu (np. pętle `loop`, operacje łańcuchowe `rep movsb`).|Ograniczony. Skupia się na prostych, podstawowych instrukcjach wykonujących jedną rzecz naraz.|
|**Rejestry**|Mała liczba, często silnie specjalizowanych rejestrów (np. w x86 `RCX` jako licznik, `RSI` jako źródło).|Duża liczba uniwersalnych rejestrów ogólnego przeznaczenia (GPR).|
|**ALU a Pamięć RAM**|Instrukcje arytmetyczne mogą bezpośrednio modyfikować pamięć (np. `add [rax], 5`).|**Architektura Load/Store:** ALU działa _tylko_ na rejestrach. Aby zmodyfikować pamięć, trzeba użyć osobnych rozkazów pobrania (`Load`) i zapisu (`Store`).|
|**Tryby adresowania**|Bardzo duża liczba skomplikowanych trybów wyliczania adresu w locie.|Niewielka liczba prostych trybów adresowania.|
|**Wyrównanie pamięci**|Procesor radzi sobie z adresowaniem niewyrównanym (Unaligned Memory Access).|Procesor rygorystycznie wymaga wyrównanego adresowania (Aligned).|

#### Dekodowanie i Kod Maszynowy
Największa różnica dla twórców sprzętu leży w tym, jak procesor "czyta" zera i jedynki, aby zrozumieć, co ma zrobić.
##### Podejście CISC (Złożone dekodowanie)
- **Zmienna długość kodu:** Rozkazy mogą zajmować od 1 bajta (np. `ret` = `0xC3`) do kilkunastu bajtów.
- **Prefiksy:** Przed rozkazem można doczepić specjalne bajty zmieniające jego zachowanie (np. `REP`, zmiany rozmiaru operandu).
- **Skutek:** Dekoder w procesorze x86 jest niezwykle skomplikowanym i energochłonnym układem logicznym. Nie wie, gdzie kończy się jedna instrukcja a zaczyna następna, dopóki jej w pełni nie odczyta.
##### Podejście RISC (Proste dekodowanie)
- **Stała długość kodu:** Każdy rozkaz zajmuje dokładnie tyle samo miejsca (typowo równe 4 bajty / 32 bity).
- **Sztywne ramki:** Pola w kodzie maszynowym (np. numery rejestrów) znajdują się zawsze w tych samych miejscach (na tych samych bitach).
- **Skutek:** Procesor natychmiast "widzi" cały rozkaz. Dekodowanie jest trywialne, bardzo szybkie i sprzyja wysokiej wydajności energetycznej (dlatego RISC króluje w rozwiązaniach mobilnych).