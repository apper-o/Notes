Wykorzystuje rejestr jako **wskaźnik**. Procesor traktuje wartość przechowywaną w rejestrze nie jako zwykłą liczbę, ale jako *adres pamięci*.

*Przykład:* `mov edx, [rbx]` (Zajrzyj do rejestru RBX, odczytaj zapisany tam adres, następnie udaj się pod ten adres do pamięci RAM, pobierz stamtąd dane i skopiuj je do EDX).

*Zastosowanie:* Ten tryb jest absolutnie niezbędny do iterowania po tablicach, obsługi pętli oraz pracy na dynamicznych strukturach danych.