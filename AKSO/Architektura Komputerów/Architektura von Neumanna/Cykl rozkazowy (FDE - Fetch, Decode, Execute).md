Cykl FDE to podstawowy proces operacyjny procesora, powtarzany nieustannie od uruchomienia do wyłączenia komputera.

## 1. Pobranie (Fetch)
- **PC -> MAR**: Zawartość Licznika Rozkazów (Program Counter) jest kopiowana do Rejestru Adresowego Pamięci (Memory Address Register).
- **Inkrementacja PC**: Licznik rozkazów zostaje zwiększony o 1, wskazując na następną instrukcję.
- **Pamięć -> MDR**: Instrukcja znajdująca się pod adresem wskazanym przez MAR jest przesyłana szyną danych do Rejestru Danych Pamięci (Memory Data Register).
- **MDR -> CIR**: Instrukcja z MDR zostaje skopiowana do Bieżącego Rejestru Instrukcji (Current Instruction Register).

## 2. Dekodowanie (Decode)
- **CU (Control Unit)**: Jednostka sterująca odczytuje kod operacji zawarty w CIR.
- **Interpretacja**: Procesor identyfikuje, jaka operacja ma zostać wykonana (np. dodawanie, skok, odczyt) i gdzie znajdują się dane (operandy).

## 3. Wykonanie (Execute)
- **ALU / Rejestry**: Wykonywana jest właściwa operacja.
- **Wynik**: Rezultat operacji trafia do Akumulatora, rejestrów ogólnego przeznaczenia lub zostaje zapisany w pamięci RAM.


![[FetchDecodeExecute.png]]![[Screencast from 2026-05-08 14-00-25.webm]]