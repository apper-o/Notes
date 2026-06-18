- **Weryfikacja braku akceptacji w NFA:** Nigdy nie sprawdzaj na maszynie niedeterministycznej, czy NFA odrzuca, poprzez "zgadywanie biegu". Aby odrzucić, trzeba policzyć zbiór stanów (deterministycznie w czasie $\mathcal{O}(n|Q|^2)$).
    
- **Pułapka dopełnienia NFA:** Zmiana stanów $F$ na $Q \setminus F$ **nie daje dopełnienia** dla automatu niedeterministycznego.
- Konstrukcja, w której sumujemy automaty wyłapujące _błędy_ lub _falsyfikacje_ (zamiast budować automat wprost sprawdzający poprawność), to uniwersalny trik w dowodach NP-trudności dla NFA. Był on też kluczem w zadaniu o $L(A) \not\subseteq L(B)$.




# 17.06
### 1. Prekomputacja relacji vs "Szukanie w locie" (Kluczowy fakt)
Automaty skończone działają w czasie rzeczywistym i nie potrafią uruchamiać dodatkowych algorytmów przeszukiwania na końcu słowa. Jeśli problem decyzyjny zawiera abstrakcyjny kwantyfikator $\exists u$ (gdzie $u$ jest jakimś nieokreślonym fragmentem w środku, którego maszyna nie wczytuje), zdejmujemy ten ciężar z automatu za pomocą **prekomputacji statycznej**.

**Do ściągi:**
> **Rozwiązywanie warunku $\exists u$ (Skoki w automacie):**
> Nie dodajemy sztucznych $\varepsilon$-przejść w locie, bo zepsują one symulację wczytywania konkretnego słowa. Zamiast tego:
> 1. Obliczamy statyczną relację osiągalności na starym grafie: $R = \{(q_a, q_b) \mid \exists u \in A^*: \delta^*(q_a, u) = q_b\}$.
> 2. Pamiętamy potrzebne stany w krotce nowego automatu (np. start i koniec przeskoku).
> 3. "Hardkodujemy" warunek istnienia przejścia bezpośrednio w definicji stanów akceptujących: $F' = \{ \dots \mid (q_a, q_b) \in R \}$.
> Automat nie musi szukać ścieżki – sam fakt zakończenia biegu w takim stanie gwarantuje jej istnienie.
### 2. Technika "Zgadywania i zapamiętywania" (Niedeterminizm)
Często musimy sprawdzić, czy słowo spełnia jakiś warunek zaczynając od nieznanego miejsca w oryginalnym automacie (np. gdzie zacznie się drugie wystąpienie $w$).

**Do ściągi:**
> **Zgadywanie punktu startowego (Wzór NFA):**
> Jeśli musimy zasymulować bieg z dowolnego stanu grafu i na końcu odnieść się do tego miejsca startowego (np. żeby sprawdzić skok), używamy dodatkowej współrzędnej w stanie NFA, która służy jako "pamięć absolutna" (Read-Only).
> - **Stan:** $(q_{aktualny}, q_{startowy})$
> - **Stany początkowe:** $I' = \{ (q, q) \mid q \in Q \}$ – niedeterministycznie wybieramy stan $q$ i od razu zapisujemy jego kopię.
> - **Przejścia:** $\delta'((q_a, q_{start}), x) = (\delta(q_a, x), q_{start})$ – modyfikujemy tylko pierwszą współrzędną, pamięć pozostaje nietknięta do samego końca.
### 3. Technika "Synchronicznego czytania" (Równoległość)
Gdy definicja języka zmusza nas do sprawdzenia tego samego słowa (np. wczytywanego $w$) w dwóch różnych kontekstach – np. $w$ jako prefiks i $w$ jako sufiks.

**Do ściągi:**
> **Czytanie równoległe na iloczynie kartezjańskim:**
> Nowy stan to krotka: $(q_{symulacja\_1}, q_{symulacja\_2})$.
> Wczytując jedną literę z wejścia, "karmimy" nią jednocześnie obie symulacje:
> $\delta'((q_1, q_2), a) = (\delta_1(q_1, a), \delta_2(q_2, a))$.
> Dzięki temu gwarantujemy, że obie ścieżki przeczytały dokładnie ten sam ciąg znaków, co narzuca np. warunek wymuszający, aby na początku i na końcu znajdowało się identyczne słowo $w$.
