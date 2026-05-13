### 1. Zasada działania (Kwantowanie czasu)
- Przełom polegał na tym, że każde zadanie wprowadzone do pamięci otrzymuje od systemu operacyjnego ściśle określony **kwant czasu** (krótki ułamek sekundy) na wykonanie.
- Po wykorzystaniu swojego przydziału czasu (lub gdy zadanie musi poczekać np. na dane), procesor bezwzględnie przerywa jego pracę i przełącza się na wykonanie kolejnego zadania z kolejki.
### 2. Skutki dla użytkownika: Powrót interaktywności
- Dzięki temu, że procesor przełącza się między zadaniami z ogromną prędkością, użytkownicy odnoszą wrażenie, że komputer wykonuje ich programy równolegle.
- System ten umożliwia "jednoczesną" pracę wielu użytkownikom na jednej maszynie **w sposób interaktywny** (użytkownik znów może wpisywać polecenia i natychmiast widzieć wynik na ekranie terminala).
### 3. Nowe wymagania i zadania Systemu Operacyjnego
Podział czasu i praca interaktywna wielu użytkowników wymusiły na SO realizację bardzo zaawansowanych funkcji:
- **Wirtualizacja zasobów:** SO wirtualizuje procesor, tworząc dla każdego użytkownika iluzję, że ma on maszynę na wyłączność.
- **Zarządzanie i ochrona pamięci:** SO musi nie tylko przydzielać pamięć, ale też ściśle jej chronić, aby program jednego użytkownika nie nadpisał (celowo lub przez błąd) danych innego użytkownika.
- **Kwestia wydajności:** Czas odpowiedzi systemu operacyjnego (na polecenia użytkownika z klawiatury) musi być utrzymany na rozsądnym, akceptowalnym poziomie.
- **Wymiana zadań (Swapping):** Ponieważ pamięć RAM jest ograniczona, dochodzi do ciągłej wymiany (przenoszenia) fragmentów zadań między szybką pamięcią operacyjną a wolniejszym dyskiem twardym.
- **Zarządzanie plikami:** Rozwój interaktywnej pracy wielu osób wymusił stworzenie przez SO zaawansowanego systemu zarządzania plikami na dyskach.
- **Synchronizacja procesów:** Zaszła konieczność dostarczenia mechanizmów, które umożliwiają synchronizację i bezpieczną komunikację między wieloma działającymi procesami.