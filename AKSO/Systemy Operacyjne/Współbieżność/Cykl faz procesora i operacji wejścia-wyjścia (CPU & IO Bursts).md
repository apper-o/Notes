Aby system operacyjny mógł optymalnie szeregować procesy, musi opierać się na rzeczywistych wzorcach ich zachowania. Z perspektywy planisty zadań (schedulera) wykonanie każdego procesu to nieustanny cykl naprzemiennych faz.
### Naprzemienność faz
Każdy proces podczas swojego życia przechodzi na przemian przez dwa stany aktywności:
1. **Faza procesora (CPU Burst):** Czas, w którym proces wykonuje ciągłe obliczenia i w pełni wykorzystuje przydzielony mu układ CPU (np. mnożenie macierzy, kompilacja kodu). Proces rozpoczyna i zazwyczaj kończy swoje życie właśnie taką fazą.
2. **Faza wejścia-wyjścia (I/O Burst):** Czas, w którym proces dobrowolnie zrzeka się procesora i przechodzi w stan "Wstrzymany", oczekując na dostarczenie danych z zewnątrz (np. wczytanie pliku z dysku przez układ DMA, oczekiwanie na kliknięcie użytkownika, pobranie pakietu z sieci).

## Rozkład długości faz procesora (Krzywa Silberschatza)
Badania empiryczne rzeczywistych systemów komputerowych (opisane m.in. w literaturze Silberschatza) dowodzą, że długość faz procesora nie jest rozłożona równomiernie. Przesłany wykres przedstawia tę zależność:
![[Pasted image 20260519220555.png]]
- **Oś X (pozioma):** Długość pojedynczej, nieprzerwanej fazy procesora (w milisekundach).
- **Oś Y (pionowa):** Częstotliwość występowania takich faz w jednostce czasu.
- **Kształt krzywej (Krzywa wykładnicza):** Wykres wykazuje drastyczny pik w początkowej fazie i bardzo szybki spadek.

> **Kluczowe wnioski do zapamiętania z wykresu:**
> 1. **Dominacja krótkich faz:** Zdecydowana większość faz procesora w systemie jest **niezwykle krótka** (trwają zaledwie od 1 do około 3-4 milisekund). Oznacza to, że typowy program wykonuje kilka szybkich instrukcji, po czym niemal natychmiast żąda operacji wejścia-wyjścia.
> 2. **Rzadkość długich faz:** Procesy "pożerające" procesor na długi czas (wymagające ciągłych obliczeń przez np. 20, 30 czy 40 milisekund) stanowią rzadkość w typowym środowisku wielozadaniowym.
> 3. **Znaczenie dla planisty (Schedulera):** Ta empiryczna wiedza jest fundamentem dla algorytmów szeregowania. Sugeruje ona, że nadawanie procesom bardzo krótkiego kwantu czasu na procesorze nie spowoduje masowego i niesprawiedliwego wywłaszczania – większość procesów i tak dobrowolnie zwolni procesor na I/O, zanim ten bardzo krótki kwant zdąży upłynąć.
>