#### Rejestry Callee-saved
Jeśli funkcja C wywołuje Twój kod, ma prawo założyć, że po powrocie z Twojej funkcji, wartości w tych rejestrach będą **dokładnie takie same**, jak przed wywołaniem.
- **Lista:** `rbx`, `rbp`, `rsp`, `r12`, `r13`, `r14`, `r15`.
- **Zasada:** Jeśli chcesz ich użyć w swojej funkcji, musisz na samym początku odłożyć ich oryginalne wartości na stos, a na samym końcu je stamtąd zdjąć.

> [!hint] Dlaczego to takie ważne?
>  Kompilator C jest bardzo agresywny w optymalizacjach. Może trzymać w rejestrze `R12` bardzo ważną zmienną lokalną ze swojej pętli. Jeśli nadpiszesz `R12` w asemblerze i go nie przywrócisz, program w C po prostu zwróci błędne wyniki lub wywoła _Segmentation Fault_.

#### Rejestry Caller-saved
Są to rejestry, które możesz **nadpisywać** w swojej funkcji. Program w języku C, który wywołał Twój asembler, zakłada, że te rejestry ulegną zniszczeniu i jeśli miał w nich coś ważnego, to sam musiał je sobie zabezpieczyć przed wywołaniem Twojego kodu.
- **Lista:** `RAX`, `RCX`, `RDX`, `RSI`, `RDI`, `R8`, `R9`, `R10`, `R11`.
- **Zastosowanie:** To tutaj lądują argumenty Twojej funkcji (`RDI`, `RSI`, `RDX` itd.) i to tutaj zwracasz wynik (`RAX`, `RDX`). 

#### Jak poprawnie implementować rejestry Callee-saved
Aby nie zepsuć stanu rejestrów `callee-saved`, stosujemy schemat **Prologu** (na początku funkcji) i **Epilogu** (na końcu funkcji).

**Pamiętaj o zasadzie LIFO (Last In, First Out) dla stosu!** Rejestry musisz zdejmować w _odwrotnej_ kolejności, niż je tam wrzucałeś.
```
moja_funkcja:
    ; --- PROLOG ---
    push rbp
    mov rbp, rsp
    
    ; Zabezpieczamy rejestry callee-saved, których CHCEMY UŻYĆ
    push rbx
    push r12
    push r13

    ; --- WŁAŚCIWY KOD FUNKCJI ---
    ; Teraz możemy bezpiecznie używać rbx, r12 i r13 do naszych obliczeń!
    mov rbx, 100
    mov r12, 200
    
    ; --- EPILOG ---
    ; Odtwarzamy rejestry w ODWROTNEJ kolejności!
    pop r13
    pop r12
    pop rbx
    
    ; Zwijamy ramkę stosu (przywraca to automatycznie stan RSP i RBP)
    mov rsp, rbp
    pop rbp
    ret
```