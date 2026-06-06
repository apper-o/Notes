Urządzenia wejścia-wyjścia charakteryzują się gigantyczną rozpiętością prędkości przesyłu danych. Różnice te sięgają wielu rzędów wielkości, co bezpośrednio wpływa na sposób, w jaki system operacyjny musi nimi zarządzać.

**Hierarchia przepustowości:**

- **Urządzenia skrajnie wolne (interfejs z człowiekiem):** klawiatura (10 B/s), mysz (100 B/s).
    
- **Urządzenia średniej szybkości:** skaner (400 KB/s).
    
- **Urządzenia szybkie (zewnętrzne magistrale i nośniki):** CD-ROM (8 MB/s), USB (60 MB/s), Ethernet (125 MB/s).
    
- **Bardzo szybkie magistrale wewnętrzne:** SATA (200 MB/s), PCI (528 MB/s).
    

**Wnioski architektoniczne dla systemu operacyjnego:**

Ze względu na tak drastyczne różnice w prędkościach (od pojedynczych bajtów do setek megabajtów na sekundę), procesor nie może aktywnie czekać na dane z każdego urządzenia. Wymusza to na systemie operacyjnym stosowanie wydajnych mechanizmów **buforowania (buffering)** w pamięci RAM oraz wykorzystywania asynchronicznych mechanizmów komunikacji (np. przerwań sprzętowych i kontrolerów DMA), aby powolne urządzenia nie blokowały cykli procesora.