- **System reaktywny:** Środowisko działające w pętli ciągłej, którego głównym zadaniem jest asynchroniczny odbiór danych z zewnętrznych układów sprzętowych (czujników) i przesyłanie wyników do innych układów.
- **System czasu rzeczywistego (RTOS - Real-Time Operating System):** Podklasa systemu reaktywnego, obarczona bezwzględnym wymogiem spełnienia rygorystycznych ograniczeń dotyczących czasu reakcji na zdarzenie. Poprawność działania takiego systemu zależy nie tylko od poprawności logicznej obliczeń, ale w równej mierze od czasu dostarczenia wyniku.
- **System wbudowany (Embedded System):** Architektura, w której moduł obliczeniowy (komputer/mikrokontroler) stanowi zaledwie podsystem większego układu fizycznego. Przykłady komercyjne i inżynieryjne:
    - Awionika i systemy sterowania lotem.
    - Układy nadzorujące i kontrolujące produkcję przemysłową.
    - Medyczne systemy obrazowania i monitorowania funkcji życiowych.
    - Niskopoziomowa infrastruktura sieci komunikacyjnych.
- Zadania w systemie rzeczywistym to inaczej procesy. Zadania zazwyczaj współpracują ze sobą, aby realizować wspólny cel. Wywłaszczanie często nie jest wskazane.
### Formalne parametry procesów
Modelowanie matematyczne procesów w systemach czasu rzeczywistego opiera się na ścisłym zdefiniowaniu ich parametrów na osi czasu.
- **Termin uwolnienia (Release Time):** Fizyczny moment, w którym zadanie pojawia się w systemie, dołącza do kolejki procesów gotowych i zgłasza zapotrzebowanie na przydział układu CPU.
- **Czas wykonania (Execution Time):** Z góry zdefiniowany, maksymalny czas niezbędny procesorowi na pełne zrealizowanie i zakończenie zadania (często szacowany jako WCET - _Worst-Case Execution Time_). Inaczej różnica między czasem wyjścia i wejścia do procesora. 
- **Czas reakcji (Response Time):** Rzeczywisty interwał czasowy mierzony od terminu uwolnienia zadania do fizycznego momentu zakończenia jego wykonywania.
- **Termin ostateczny (Deadline):** Odgórnie narzucony, maksymalny dopuszczalny czas odpowiedzi zadania. Aby system spełniał warunki determinizmu czasowego, czas reakcji zadania musi zawsze zawierać się w przedziale wyznaczonym przez termin ostateczny.

![[Pasted image 20260522155158.png]]
### Klasyfikacja terminów ostatecznych (Deadlines)
W zależności od skutków niedotrzymania rygorów czasowych przez planistę, wyróżnia się dwa modele ograniczeń:
- **Terminy sztywne (Hard Deadlines):** Krytyczny wymóg architektoniczny. System musi gwarantować (często poprzez formalny dowód matematyczny), że przy **każdym** uruchomieniu zadanie bezwzględnie zmieści się w wyznaczonym terminie ostatecznym. Przekroczenie tego czasu jest równoznaczne z całkowitą i krytyczną awarią systemu (np. opóźnienie wyzwolenia systemu ABS w pojeździe).
- **Terminy elastyczne (Soft Deadlines):** Wymóg o charakterze statystycznym. Termin ostateczny może zostać przekroczony bez wywoływania awarii całego sprzętu (skutkuje to jedynie degradacją jakości usługi). System jest projektowany tak, aby dopuszczać przekroczenia terminu ostatecznego z określonym, akceptowalnym prawdopodobieństwem (np. opóźnienie w dekodowaniu i wyświetleniu pojedynczej klatki w strumieniu wideo).
### Klasyfikacja zadań (Ze względu na charakterystykę czasową)
W systemach czasu rzeczywistego procesy (zadania) kategoryzuje się na podstawie przewidywalności momentu ich wystąpienia oraz rygorystyczności nałożonych na nie ograniczeń czasowych.
- **Zadania okresowe (Periodic tasks):** Zadania uruchamiane w systemie cyklicznie, z zachowaniem stałego, ściśle określonego interwału. Odstęp czasu pomiędzy kolejnymi terminami uwolnienia (momentami dołączenia do kolejki procesów gotowych) jest zawsze stały i definiuje się go jako **okres**. Najczęściej są to procesy próbkujące dane z czujników z określoną częstotliwością.
- **Zadania sporadyczne (Sporadic tasks):** Zadania pojawiające się w systemie asynchronicznie i w sposób nieprzewidywalny (np. jako reakcja na niespodziewane przerwanie sprzętowe, alarm lub błąd). Pomimo braku okresowości, charakteryzują się one **sztywnymi terminami ostatecznymi (hard deadlines)**. System operacyjny musi zagwarantować ich realizację w absolutnie nieprzekraczalnym czasie od momentu ich losowego uwolnienia.
- **Zadania nieokresowe (Aperiodic tasks):** Zadania wywoływane w sposób nieregularny i nieprzewidywalny, podobnie jak zadania sporadyczne. Zasadniczą różnicą jest to, że posiadają one **elastyczne terminy ostateczne (soft deadlines)**. Ewentualne opóźnienie w ich wykonaniu (np. zadania odpowiedzialne za logowanie mniej krytycznych zdarzeń diagnostycznych w tle) nie prowadzi do awarii całego systemu.