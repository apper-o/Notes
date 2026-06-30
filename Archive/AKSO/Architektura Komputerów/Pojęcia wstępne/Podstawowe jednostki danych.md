- **Bajt**: na ogół 8 bitów (z definicji: najmniejsza adresowalna jednostka pamięci)
- **Oktet**: zawsze 8 bitów
- **Nibble (półbajt)**: na ogół 4 bity

W informatyce stosuje się dwa odrębne systemy przedrostków dla bajtów: **dziesiętny** (zgodny z układem SI, oparty na potęgach 10) oraz **dwójkowy** (zgodny ze standardem IEC, oparty na potęgach 2). Zestawienie podstawowych wielokrotności przedstawia poniższa tabela:

| **System dziesiętny (SI)** | **Wartość (B)** | **System dwójkowy (IEC)** | **Wartość (B)** |
| -------------------------- | --------------- | ------------------------- | --------------- |
| **Kilobajt (kB)**          | $10^3$          | **Kibibajt (KiB)**        | $2^{10}$        |
| **Megabajt (MB)**          | $10^6$          | **Mebibajt (MiB)**        | $2^{20}$        |
| **Gigabajt (GB)**          | $10^9$          | **Gibibajt (GiB)**        | $2^{30}$        |
| **Terabajt (TB)**          | $10^{12}$       | **Tebibajt (TiB)**        | $2^{40}$        |
| **Petabajt (PB)**          | $10^{15}$       | **Pebibajt (PiB)**        | $2^{50}$        |
| **Eksabajt (EB)**          | $10^{18}$       | **Eksbibajt (EiB)**       | $2^{60}$        |

### Kluczowe różnice w zastosowaniu
- **System dziesiętny (SI):** Jest standardowo używany przez producentów sprzętu do określania pojemności dysków (HDD, SSD, pendrive'y). Przykładowo, dysk oznaczony jako 1 TB pomieści dokładnie $10^{12}$ bajtów.
- **System dwójkowy (IEC):** Odzwierciedla naturalną dla komputerów adresację opartą na potęgach dwójki. Używany jest przez systemy operacyjne do raportowania dostępnej pamięci RAM oraz rzeczywistej pojemności partycji czy rozmiaru plików.

**Uwaga terminologiczna:** W potocznym języku, a także w wielu systemach operacyjnych, przedrostków dziesiętnych (KB, MB, GB) często błędnie używa się do opisywania wartości dwójkowych. Właśnie z tego powodu dysk o pojemności 1 TB (SI) w systemie operacyjnym widnieje jako dysk o pojemności około 931 GiB (ponieważ $10^{12} / 2^{30} \approx 931,32$).