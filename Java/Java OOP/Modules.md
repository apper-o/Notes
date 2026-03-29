Czym są: To wyższy poziom organizacji kodu. Moduł to zbiór pakietów, który posiada własną konfigurację i ściśle określa swoje zależności oraz to, co udostępnia na zewnątrz.
    
- Cel: Silna enkapsulacja (ukrywanie kodu) i jasne deklarowanie tego, czego aplikacja potrzebuje do działania.
    
- Plik konfiguracyjny: Sercem każdego modułu jest plik module-info.java. Zawsze znajduje się w głównym (korzennym) folderze modułu.
#### Kluczowe słowa w module-info.java

- exports [nazwa.pakietu]; – Wskazuje, które pakiety mogą być używane przez inne moduły. Pakiety niewyeksportowane pozostają całkowicie ukryte, nawet jeśli ich klasy są public.
    
- requires [nazwa.modulu]; – Deklaruje, jakich innych modułów nasz kod potrzebuje, aby w ogóle móc się skompilować i działać.    
#### Główne zalety systemu modułów

- Koniec z "JAR Hell": Kiedyś brakujące biblioteki powodowały błędy dopiero w trakcie działania programu. Teraz Java sprawdza kompletność modułów już podczas uruchamiania (lub kompilacji).
    
- Bezpieczeństwo: Nikt z zewnątrz nie ma dostępu do pakietów, których jawnie nie wyeksportowaliśmy.
    
- Odchudzanie Javy (Custom JRE): Zamiast dołączać do aplikacji całe środowisko Javy (setki megabajtów), można wygenerować zoptymalizowane środowisko uruchomieniowe zawierające wyłącznie te moduły (np. java.base, java.desktop), z których nasza aplikacja faktycznie korzysta.

W pliku module-info.java za pomocą słowa requires wymagamy całego modułu, a nie pojedynczego pakietu. Natomiast za pomocą exports udostępniamy pakiety.

Zatem Twoje pytanie w praktyce przekłada się na taką sytuację: 

Moduł A posiada w środku pakiet (np. pl.tajne.dane), ale nie dopisuje go do exports w swoim module-info.java.

Moduł B deklaruje, że potrzebuje Modułu A (robi requires modul.a;).

Programista w Module B próbuje w swoim pliku .java użyć klasy z tego ukrytego pakietu (robi import pl.tajne.dane.MojaKlasa;).

Co się wtedy stanie? Dostaniesz twardy błąd kompilacji. Program w ogóle się nie uruchomi.