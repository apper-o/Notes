Skomplikowana natura urządzeń peryferyjnych sprawia, że można je analizować na dwóch zupełnie odmiennych poziomach abstrakcji, w zależności od roli, jaką pełni obserwator.
### Perspektywa sprzętowa (Projektanci i Inżynierowie)
Z punktu widzenia twórców sprzętu (inżynierów elektroników i mechaników), urządzenie I/O to fizyczny, namacalny obiekt. Ich uwaga skupia się na implementacji sprzętowej:
- **Układy elektroniczne:** bramki logiczne, mikrokontrolery, przetworniki sygnałów.
- **Topologia i połączenia:** ścieżki na płytkach drukowanych (PCB), magistrale fizyczne, piny przesyłowe.
- **Zasilanie i mechanika:** układy regulujące napięcie, fizyczne silniki (np. krokowe w dyskach HDD czy drukarkach), ruchome głowice i lasery.
### Perspektywa programowa (Programiści i Twórcy Systemów Operacyjnych)
Z punktu widzenia programisty (oraz samego systemu operacyjnego), fizyczna budowa urządzenia jest całkowicie ukryta za tzw. **interfejsem programistycznym**. Programistę nie interesuje, w jaki sposób silnik obraca talerzem dysku; postrzega on urządzenie wyłącznie przez pryzmat tego, jak można się z nim komunikować:
- **Wykonywane funkcje:** jakie operacje logiczne potrafi zrealizować dany sprzęt (np. "odczytaj blok danych", "wyślij pakiet w sieć").
- **Zestaw komend (Command Set):** jakie instrukcje i argumenty należy zapisać w rejestrach urządzenia, aby zmuszać je do pracy.
- **Zgłaszanie błędów (Status/Error Handling):** w jaki sposób urządzenie informuje o sukcesie, awarii, braku papieru czy uszkodzeniu sektora na dysku (np. poprzez generowanie przerwań sprzętowych lub ustawianie flag w rejestrze statusu).
### Punkt styku w Systemach Operacyjnych
Jednakże, aby system operacyjny mógł skutecznie i wydajnie zarządzać tymi urządzeniami (np. pisząc optymalne sterowniki – _drivers_), absolutnie niezbędna jest przynajmniej ogólna znajomość ich charakterystyki sprzętowej (np. świadomość tego, że dysk magnetyczny wymaga czasu na mechaniczne przesunięcie głowicy, co wymusza stosowanie algorytmów kolejkowania, takich jak w windach).