W przeciwieństwie do łączenia statycznego, łączenie dynamiczne opóźnia moment powiązania kodu zewnętrznego z programem głównym. Najczęściej mechanizm ten stosuje się w odniesieniu do **modułów bibliotecznych** (np. plików `.dll` w systemie Windows lub `.so` w systemach uniksowych).
### Architektura i zasada działania
- Konsolidator (program łączący) na etapie kompilacji nie kopiuje kodu biblioteki do programu docelowego.
- Zamiast tego, w wygenerowanym module ładowalnym (pliku wykonywalnym) umieszczane są jedynie **informacje (metadane) określające, jakie zewnętrzne moduły są niezbędne** do jego wykonania.
- Łączenie z właściwym kodem może nastąpić w dwóch momentach:
    - **W chwili ładowania programu:** Program ładujący (_loader_) przy starcie aplikacji rozwiązuje wszystkie referencje.
    - **W chwili wystąpienia odwołania:** Rozwiązanie następuje leniwie (_lazy binding_), dopiero gdy kod programu faktycznie wywoła funkcję z danego modułu.

### Mechanizm namiastek procedur (Stubs)
Aby opóźnione łączenie było możliwe, kompilator umieszcza w kodzie programu tzw. **namiastki procedur** (_stubs_) w miejscach wywołań funkcji bibliotecznych.
- Namiastka to krótki fragment kodu, który "wie", gdzie na dysku szukać odpowiedniej biblioteki i jak zlecić jej załadowanie do pamięci.
- Podczas pierwszego wywołania, namiastka ładuje moduł, po czym **zastępuje samą siebie** bezpośrednim odwołaniem do właściwego adresu funkcji w pamięci. Dzięki temu kolejne wywołania tej samej procedury nie ponoszą już narzutu czasowego na wyszukiwanie.
### Wsparcie systemu operacyjnego i biblioteki dzielone
Łączenie dynamiczne, w przeciwieństwie do ładowania dynamicznego i łączenia statycznego, **wymaga ścisłego wsparcia ze strony systemu operacyjnego (SO)**.
- Kiedy proces żąda dostępu do modułu, SO sprawdza, czy dany moduł został już wcześniej załadowany do pamięci operacyjnej przez inną działającą aplikację.
- Jeśli tak, SO nie ładuje go ponownie, lecz jedynie aktualizuje tablice adresowe nowego procesu, aby wskazywały na już istniejący fragment pamięci.
- Tworzy to zjawisko **bibliotek dzielonych (współdzielonych)**. Kod biblioteki znajduje się w pamięci RAM tylko raz, niezależnie od tego, ile procesów z niego aktualnie korzysta.
- **Główna zaleta:** Ogromna oszczędność miejsca na dysku twardym (brak redundancji w plikach wykonywalnych) oraz przestrzeni w pamięci operacyjnej (współdzielenie kodu między procesami).