W przeciwieństwie do modelu synchronicznego (opartego na sztywnych, statycznych ramach czasowych), szeregowanie asynchroniczne dopuszcza uruchamianie zadań w losowych momentach, reagując dynamicznie na zdarzenia zachodzące w systemie.
### Wariant niewywłaszczający (Cooperative / Non-preemptive)
- **Zasada działania:** Zadanie, które otrzymało dostęp do procesora, wykonuje się nieprzerwanie aż do swojego całkowitego zakończenia lub dobrowolnego oddania kontroli. Dopiero wtedy planista wybiera kolejną pozycję z kolejki procesów gotowych.
- **Krytyczna wada:** Model ten uniemożliwia stabilne zagwarantowanie twardych terminów ostatecznych (_hard deadlines_). Jeśli w trakcie wykonywania długiego, mało istotnego zadania pojawi się krytyczne zgłoszenie sporadyczne (np. awaria systemu), jądro nie może przerwać bieżącego kodu, co prowadzi do niedopuszczalnych opóźnień i potencjalnej katastrofy sprzętowej.
### Wariant wywłaszczający z priorytetami (Preemptive Priority Scheduling)
Dla systemów komercyjnych standardem jest model wywłaszczający wspierany przez priorytetyzację zadań. Zadanie o wyższym priorytecie natychmiastowo przerywa (wywłaszcza) działanie zadania o priorytecie niższym.
