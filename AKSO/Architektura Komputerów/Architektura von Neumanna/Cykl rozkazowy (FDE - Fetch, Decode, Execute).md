Wewnątrz procesora znajduje się generator sygnału zegarowego (zazwyczaj oparty na krysztale kwarcu), który generuje regularne impulsy elektryczne. Zegar ten pełni rolę "metronomu", który synchronizuje pracę wszystkich elementów komputera.

* **Takt zegara (Clock cycle / tick)** to najmniejsza jednostka czasu w procesorze. Wykonanie jednej pełnej instrukcji (cały cykl FDE opisany niżej) zazwyczaj wymaga **więcej niż jednego taktu zegara**. 
* **Częstotliwość taktowania (Clock speed)** jest mierzona w hercach (Hz) i określa, ile taktów procesor wykonuje w ciągu sekundy. Współczesne procesory osiągają prędkości rzędu kilku gigaherców (np. procesor $3\text{ GHz}$ wykonuje $3$ miliardy cykli zegara na sekundę).
* **CPI (Cycles Per Instruction):** Średnia liczba taktów zegara potrzebna do wykonania jednej instrukcji. Celem architektów procesorów jest to, by ten wskaźnik był jak najmniejszy.

**Przetwarzanie potokowe (Pipelining):** We współczesnych procesorach cykl FDE nie jest wykonywany ściśle sekwencyjnie. Aby zminimalizować CPI, procesor nakłada na siebie fazy dla różnych instrukcji – gdy jedna instrukcja jest wykonywana (Execute), kolejna jest już dekodowana (Decode), a jeszcze następna pobierana (Fetch).

![[FetchDecodeExecute.png]]