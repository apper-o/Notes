### Instrukcja MOV - przesyłanie danych
Instrukcja `MOV` (od ang. *move*) służy do kopiowania danych z jednego miejsca w drugie. Zapisana wartość w źródle pozostaje bez zmian.

**Ogólna postać składni Intela:** 
```
mov <dest>, <src> // (kopiuj do `<dest>` zawartość z `<src>`).
```

Aby procesor (i kompilator) zaakceptował instrukcję, muszą zostać spełnione następujące warunki:
1. **Zgodność rozmiarów:** Oba argumenty muszą być tego samego rozmiaru (np. nie można wpisać 64-bitowego RAX do 32-bitowego EBX).
2. **Cel nie może być stałą:** Argument docelowy (`<dest>`) nie może być wartością natychmiastową np. `mov 5, eax` to błąd.
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty **nie mogą** być jednocześnie odwołaniami do pamięci RAM. Architektura x86 nie pozwala na bezpośrednie kopiowanie danych między dwoma adresami. 
	*Obejście:* Trzeba użyć rejestru jako pośrednika: 
	`mov eax, [zmienna1]`
	`mov [zmienna2], eax`

### Przykłady poprawnego użycia
* `mov rdx, [variable]` -- Odczyt z pamięci RAM do rejestru.
* `mov [variable], edx` -- Zapis z rejestru do pamięci RAM.
* `mov rbx, rdx` -- Kopiowanie między szybkimi rejestrami.
* `mov rax, 0x12` -- Ładowanie stałej liczbowej (immediate) do rejestru.

### Jawne wskazywanie rozmiaru danych
W większości przypadków kompilator sam domyśla się rozmiaru operacji na podstawie użytego rejestru (np. widząc `EDX`, wie, że przesyła 32 bity). Czasami jednak pojawia się **wieloznaczność**, którą programista musi rozwiązać ręcznie, używając specjalnych dyrektyw rozmiaru: `byte` (8 bitów), `word` (16 bitów), `dword` (32 bity), `qword` (64 bity).

Rozmiar wskazany opcjonalnie (dla czytelności):
`mov rdx, qword [variable]` (Rejestr RDX i tak wymusiłby 64 bity).

Rozmiar wskazany obowiązkowo (wieloznaczność):
`mov word [variable], 0x15`

*Dlaczego to konieczne?* 
Stała `0x15` może zmieścić się w 1 bajcie, ale też w 2, 4 lub 8 bajtach (uzupełniona zerami). Skoro celem jest czysty adres w pamięci RAM (`[variable]`), kompilator nie wie, ile bajtów w pamięci ma nadpisać. Słowo `word` twardo instruuje go: *nadpisz dokładnie dwa bajty*.
