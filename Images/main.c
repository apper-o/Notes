#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>

// Deklaracja naszej funkcji z asemblera
extern void add_128(uint64_t a_high, uint64_t a_low, uint64_t b_high, uint64_t b_low, uint64_t *res_high, uint64_t *res_low);

int main() {
    // Liczba A: Zera w górnej połowie, same jedynki w dolnej
    uint64_t a_high = 0x0000000000000000;
    uint64_t a_low  = 0xFFFFFFFFFFFFFFFF;

    // Liczba B: Chcemy dodać dokładnie 1
    uint64_t b_high = 0x0000000000000000;
    uint64_t b_low  = 0x0000000000000001;

    // Zmienne na nasz wynik
    uint64_t res_high = 0;
    uint64_t res_low  = 0;

    printf("Liczba A: %016" PRIx64 " %016" PRIx64 "\n", a_high, a_low);
    printf("Liczba B: %016" PRIx64 " %016" PRIx64 "\n", b_high, b_low);
    printf("--------------------------------------------------\n");

    // Wywołanie asemblera
    add_128(a_high, a_low, b_high, b_low, &res_high, &res_low);

    // Wyświetlenie wyniku
    printf("Wynik:    %016" PRIx64 " %016" PRIx64 "\n", res_high, res_low);

    return 0;
}
