Architektura fizyczna dysku opiera się na precyzyjnych elementach mechanicznych:
- **Talerze (płyty):** Sztywne, wirujące dyski pokryte warstwą magnetyczną, na których fizycznie zapisywane są informacje.
- **Głowice odczytujące/zapisujące:** Elementy elektromagnetyczne unoszące się tuż nad powierzchnią wirujących talerzy. Na każdą powierzchnię talerza przypada jedna głowica.
- **Zespół ramion:** Wspólny mechanizm mechaniczny, który przemieszcza wszystkie głowice jednocześnie (nie mogą one poruszać się niezależnie od siebie).
- **Ścieżki:** Współśrodkowe okręgi logicznie wytyczone na powierzchni każdego talerza.
- **Cylindry:** Zbiór wszystkich ścieżek o tym samym promieniu (położeniu) na wszystkich talerzach dysku. Głowice ustawione na konkretnym cylindrze mogą czytać/zapisywać dane na wielu talerzach bez konieczności fizycznego ruchu ramienia.
- **Sektory:** Najmniejsze, fizycznie adresowalne jednostki na ścieżce (tradycyjnie $512 \text{ B}$ lub $4 \text{ KiB}$). Zbiór sektorów tworzy bloki danych.
# Parametry dysku (Wydajność)
Mechaniczna natura dysków HDD sprawia, że operacje I/O są obarczone znacznym narzutem czasowym. O wydajności decydują następujące parametry:
- **Prędkość obrotowa:** Szybkość wirowania talerzy, wyrażana zazwyczaj w obrotach na minutę (RPM). Im wyższa, tym krótsze opóźnienia obrotowe.
- **Szybkość przesyłania danych:** Parametr elektroniczny określający, z jaką szybkością bity są przesyłane między interfejsem dysku a kontrolerem na płycie głównej.
- **Czas wyszukiwania (_Seek time_):** Czas potrzebny na mechaniczne przemieszczenie ramienia z głowicami nad docelowy cylinder (ścieżkę). Jest to najwolniejsza operacja mechaniczna.
- **Opóźnienie obrotowe (_Rotational latency_):** Czas oczekiwania, aż wirujący talerz obróci się na tyle, aby żądany sektor znalazł się dokładnie pod ustawioną już głowicą.
- **Czas dostępu (_Access time_):** Całkowity czas od wydania przez system operacyjny żądania (np. odczytu) do momentu fizycznego rozpoczęcia transferu danych. Wynika on wprost z ograniczeń mechanicznych i wyraża się wzorem:
$$Czas\ dostępu = Czas\ wyszukiwania + Opóźnienie\ obrotowe$$
![[Screencast from 2026-06-06 19-23-42.webm]]