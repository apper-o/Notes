### **Narzędzie `objdump` – Notatka**

**`objdump`** to narzędzie diagnostyczne, które pozwala "wejść" do wnętrza skompilowanych plików (obiektowych lub wykonywalnych) i przeanalizować ich zawartość.

**Przykład użycia:**
`objdump -d -M intel sub.o`

**Znaczenie poszczególnych elementów polecenia:**
- **`-d` (skrót od _disassemble_):** Ta flaga nakazuje programowi deasemblację. `objdump` znajduje sekcje pliku zawierające kod wykonywalny (maszynowy) i tłumaczy je z powrotem na czytelne dla człowieka **mnemoniki asemblera**.
	**Czym są mnemoniki?** To tekstowe, łatwe do zapamiętania skróty oznaczające konkretne instrukcje dla procesora (np. `mov` – przenieś, `add` – dodaj, `sub` – odejmij). Zastępują one surowe ciągi zer i jedynek z kodu maszynowego.
- **`-M intel`:** Wymusza użycie **składni Intela** przy wyświetlaniu wygenerowanego kodu. Dzięki temu wynik jest wizualnie czystszy (bez tej flagi system domyślnie używa składni AT&T, która jest pełna dodatkowych znaków specjalnych, takich jak `%` czy `$`).
- **`sub.o`:** Plik wejściowy, na którym wykonujemy operację (w tym przypadku jest to skompilowany plik obiektowy z rozszerzeniem `.o`).