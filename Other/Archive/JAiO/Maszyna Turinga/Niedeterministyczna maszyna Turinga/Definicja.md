Niedeterministyczna maszyna Turinga różni się od zdefiniowanej przez nas deterministycznej wersji tym, że funkcja przejścia jest relacją o sygnaturze
$$\delta \subseteq (Q \setminus \{q_f\} ) \times \Gamma \times \Gamma \times \{\leftarrow, \bullet, \rightarrow\} \times Q$$
Aby dodać niedeterminizm do $k$-taśmowej MT używamy następującej relacji tranzycji
$$\delta \subseteq (Q \setminus \{q_f\}) \times \Gamma^k \times (\Gamma \times \{\leftarrow, \bullet, \rightarrow\})^k \times Q$$

>[!hint]
>Relacja $\delta$ jest zbiorem pewnych dozwolonych kombinacji z pięciu elementów:
>- $Q \setminus \{q_f\}$: Aktualny stan maszyny (z wykluczeniem stanu końcowego $q_f$, bo po jego osiągnięciu maszyna już nic nie robi).
>- $\Gamma$: Znak odczytany aktualnie z taśmy.
>- $\Gamma$: Znak, który maszyna ma zapisać.
>- $\{\leftarrow, \bullet, \rightarrow\}$: Kierunek ruchu głowicy (lewo, w miejscu, prawo).
>- $Q$: Nowy stan, do którego maszyna przechodzi.
>
Dzięki temu, że to relacja, zbiór $\delta$ może zawierać np. dwie takie instrukcje naraz:
>1. "Jeśli jesteś w stanie $A$ i widzisz **0**, napisz **1** i idź w **lewo**".
>2. "Jeśli jesteś w stanie $A$ i widzisz **0**, napisz **0** i idź w **prawo**".
>
Obie są poprawne w tym samym momencie.
