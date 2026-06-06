Model ten służy do zapobiegania zjawisku migotania stron (thrashing) poprzez szacowanie dynamicznego zapotrzebowania procesów na pamięć. Opiera się na właściwości **lokalności odwołań** – fakcie, że w danym oknie czasowym proces aktywnie operuje jedynie na ściśle określonym podzbiorze swoich stron.

### Definicja i warunek wstrzymania
- **Parametr $\Delta$:** Stała określająca rozmiar okna czasowego (liczbę ostatnich odwołań do pamięci).
- **Zbiór roboczy $WS_P$:** Zbiór unikalnych stron, do których proces $P$ odwołał się w ciągu ostatnich $\Delta$ odwołań.
- **Globalne zapotrzebowanie $Z$:** Suma rozmiarów zbiorów roboczych wszystkich aktywnych procesów w systemie, wyrażona wzorem:
$$Z = \sum_{P} |WS_P|$$
**Mechanizm kontroli:** System operacyjny stale monitoruje wartość $Z$. Jeśli całkowite zapotrzebowanie $Z$ przekroczy sumaryczną liczbę fizycznie dostępnych ramek w RAM, system operacyjny podejmuje decyzję o **wstrzymaniu pewnego procesu**. Jego strony są usuwane z pamięci (swap-out), co zapobiega przeciążeniu urządzenia stronicującego i stabilizuje system.
### Aproksymacja zbioru roboczego
W pamięci rezerwuje się dodatkowe bity historii dla każdej strony (np. 2 bity). Cyklicznie, co określoną liczbę odwołań (np. 5000 jednostek), system operacyjny przesuwa wartość sprzętowego bitu odwołania do bitów historii (traktując je jako rejestr przesuwny), po czym natychmiast zeruje sprzętowy bit odwołania. Strona jest traktowana jako część bieżącego zbioru roboczego $WS$, **jeśli sprzętowy bit odwołania lub którykolwiek z bitów historii ma wartość 1**. W takim układzie uzyskuje się aproksymację dla $\Delta \approx 10000$ jednostek czasu.
