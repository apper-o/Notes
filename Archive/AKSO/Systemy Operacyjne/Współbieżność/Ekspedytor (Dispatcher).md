**Ekspedytor** to niskopoziomowy moduł jądra systemu operacyjnego, którego wyłącznym zadaniem jest fizyczne przekazanie kontroli nad procesorem zadaniu wybranemu wcześniej przez planistę krótkoterminowego (schedulera).
Podczas gdy planista stanowi algorytm decyzyjny (wybiera **kto** otrzyma procesor), ekspedytor jest mechanizmem wykonawczym (realizuje **jak** to przekazanie nastąpi).
### Realizowane operacje (Przebieg ekspedycji)
Przekazanie sterowania przez ekspedytora wymusza wykonanie trzech ściśle określonych kroków w warstwie sprzętowo-systemowej:
1. **Przełączenie kontekstu:** Zapisanie stanu rejestrów wstrzymywanego procesu do jego struktury PCB oraz załadowanie stanu rejestrów z PCB procesu wznawianego.
2. **Zmiana trybu pracy procesora:** Sprzętowe obniżenie poziomu uprawnień – przełączenie procesora z trybu jądra (Ring 0) z powrotem w restrykcyjny tryb użytkownika (Ring 3).
3. **Skok do instrukcji:** Załadowanie licznika rozkazów (Program Counter) odpowiednim adresem z pamięci, co powoduje natychmiastowe wznowienie wykonywania kodu programu użytkownika w miejscu, w którym został on uprzednio przerwany.
### Parametry wydajnościowe
- **Wymóg szybkości:** Z racji tego, że ekspedytor jest uruchamiany przy każdym przełączeniu kontekstu (setki lub tysiące razy na sekundę), jego kod musi być ekstremalnie zoptymalizowany. Narzut obliczeniowy tego modułu to czysta strata czasu dla zadań użytkownika.
- **Opóźnienie ekspedycji (Dispatch latency)** to parametr określający dokładny czas, jaki upływa od momentu wstrzymania jednego procesu do momentu rozpoczęcia wykonywania pierwszej instrukcji przez drugi proces. Im niższe opóźnienie ekspedycji, tym większa responsywność całego systemu operacyjnego.