Algorytm optymalny to teoretyczny model zarządzania pamięcią, który służy jako wzorzec i punkt odniesienia do oceny wydajności innych, rzeczywistych algorytmów (takich jak FIFO czy LRU).
### Zasada działania
Główna i jedyna reguła algorytmu optymalnego brzmi: **Zastąp tę stronę w pamięci, która nie będzie używana przez najdłuższy czas w przyszłości**.
W momencie wystąpienia błędu braku strony, system operacyjny "patrzy w przód" na ciąg nadchodzących odwołań. Wybiera na ofiarę (do usunięcia z ramki) tę stronę, do której program odwoła się najpóźniej lub nie odwoła się już wcale.
### Kluczowe cechy
- **Teoretyczne minimum:** Gwarantuje absolutnie najmniejszą możliwą liczbę błędów braku strony dla dowolnego podanego ciągu odwołań. Nie da się zarządzać pamięcią sprawniej.
- **Brak anomalii Belady'ego:** Algorytm jest na nią całkowicie odporny. Udostępnienie procesowi większej liczby wolnych ramek fizycznych zawsze prowadzi do zmniejszenia (lub utrzymania) liczby błędów.
- **Nieimplementowalny w praktyce:** Zbudowanie tego algorytmu w rzeczywistym systemie operacyjnym jest fizycznie niemożliwe. Wymagałoby to posiadania idealnej wiedzy o przyszłości – precyzyjnego przewidzenia, do jakich adresów pamięci program odwoła się w kolejnych milisekundach swojego działania, co z uwagi na instrukcje warunkowe i dane wejściowe jest niewykonalne.

### Analiza przykładu
Dla ciągu odwołań wykorzystanego wcześniej w algorytmie FIFO (`1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5`), algorytm optymalny osiąga znacznie lepsze rezultaty:
- **Przy 3 ramkach:** Generuje zaledwie **7 błędów** braku strony (FIFO generował 9).
- **Przy 4 ramkach:** Generuje **6 błędów** braku strony (względem 10 błędów w FIFO). Jasno pokazuje to odporność na anomalię Belady'ego.

![[Pasted image 20260602083004.png]]

![[Pasted image 20260602083033.png]]