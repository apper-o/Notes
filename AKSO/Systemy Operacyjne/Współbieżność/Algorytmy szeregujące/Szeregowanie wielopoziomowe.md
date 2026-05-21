Szeregowanie wielopoziomowe to zaawansowana architektura planisty, która odchodzi od koncepcji pojedynczej kolejki procesów gotowych na rzecz jej segmentacji. Rozwiązanie to jest optymalizowane pod kątem środowisk mieszanych, gdzie w pamięci rezydują procesy o skrajnie różnych wymaganiach dotyczących czasu reakcji i przepustowości.
### 1. Segmentacja i izolacja procesów

- **Podział strukturalny:** Kolejka procesów gotowych (Ready Queue) zostaje fizycznie podzielona na zestaw niezależnych, osobnych kolejek.
    
- **Kryteria przypisania:** Jądro systemu kategoryzuje procesy i trwale przypisuje je do konkretnej kolejki na podstawie ich priorytetu, typu lub uprawnień. Standardowy podział hierarchiczny obejmuje:
    
    - Procesy czasu rzeczywistego (Real-time processes),
        
    - Procesy systemowe (System processes - np. usługi jądra),
        
    - Pierwszoplanowe procesy interakcyjne (Foreground processes - aplikacje użytkownika),
        
    - Procesy drugoplanowe (Background processes - zadania wsadowe).
        

## 2. Niezależność algorytmiczna (Polityki wewnętrzne)

Zaletą tego modelu jest możliwość dostosowania mechanizmu przydziału do charakterystyki danej grupy zadań. Każda z wydzielonych kolejek może implementować zupełnie odrębny algorytm szeregowania.

- **Kolejka interakcyjna:** Procesy pierwszoplanowe, wymagające natychmiastowej reakcji dla zachowania płynności interfejsu, są zazwyczaj obsługiwane przez algorytm wywłaszczający **Round-Robin (RR)** z precyzyjnie dobranym kwantem czasu.
    
- **Kolejka tła:** Procesy drugoplanowe (np. indeksowanie plików), które nie wymagają interaktywności, mogą być obsługiwane przez mało obciążający dla jądra algorytm niewywłaszczający **FCFS (First-Come, First-Served)**.
    

## 3. Szeregowanie międzykolejkowe (Polityki globalne)

Rozdzielenie zadań wymusza wprowadzenie dodatkowego poziomu decyzyjnego – planista musi wiedzieć, z której kolejki pobrać następny proces. Stosuje się dwie główne metody zapobiegania konfliktom:

- **Sztywny priorytet wywłaszczający:** Kolejki mają narzuconą bezwzględną hierarchię. Na przykład procesy systemowe mają absolutny priorytet przed procesami interakcyjnymi. Proces z kolejki drugoplanowej otrzyma przydział procesora _wyłącznie_ wtedy, gdy wszystkie kolejki o wyższym priorytecie będą całkowicie puste. Model ten generuje ryzyko zagłodzenia (starvation) zadań o najniższym priorytecie.
    
- **Podział pasma procesora (Time Slicing):** Metoda przeciwdziałająca głodzeniu zadań. Jądro systemu przydziela każdej kolejce z góry zdefiniowany procent całkowitego czasu układu CPU. Przykładowo, kolejka procesów systemowych może otrzymywać sztywno **80%** czasu procesora, podczas gdy pozostałe **20%** jest gwarantowane dla kolejki procesów w tle, niezależnie od obciążenia systemu.