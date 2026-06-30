section .text
    global add_128

; Funkcja: void add_128(uint64_t a_high, uint64_t a_low, uint64_t b_high, uint64_t b_low, uint64_t *res_high, uint64_t *res_low);
; Rejestry:
; rdi = a_high
; rsi = a_low
; rdx = b_high
; rcx = b_low
; r8  = wskaźnik na res_high
; r9  = wskaźnik na res_low

add_128:
    ; 1. Najpierw dodajemy MŁODSZE połówki (bez przeniesienia)
    mov rax, rsi        ; Kopiujemy a_low do RAX
    add rax, rcx        ; RAX = a_low + b_low. Jeśli wynik przekroczy 64 bity, sprzęt zapali CF=1.
    mov [r9], rax       ; Zapisujemy gotową młodszą połowę wyniku pod adres ze wskaźnika

    ; 2. Teraz dodajemy STARSZE połówki ORAZ przeniesienie z poprzedniej operacji
    mov rax, rdi        ; Kopiujemy a_high do RAX
    adc rax, rdx        ; RAX = a_high + b_high + CF (flaga przeniesienia).
    mov [r8], rax       ; Zapisujemy gotową starszą połowę wyniku pod adres ze wskaźnika

    ret                 ; Wracamy do kodu w C
