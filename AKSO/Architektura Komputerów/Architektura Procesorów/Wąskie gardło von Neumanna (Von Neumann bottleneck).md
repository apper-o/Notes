Analizując klasyczną architekturę von Neumanna, można zauważyć, że instrukcje i dane współdzielą tę samą pamięć oraz szyny komunikacyjne. W związku z tym nie mogą być przesyłane jednocześnie. 

Procesory są na ogół znacznie szybsze od pamięci RAM, przez co CPU często marnuje cykle zegara, czekając na dane. Aby temu zapobiec, wymyślono:
1. **Pamięć Cache:** Ultraszybką pamięć wbudowaną w procesor, w której przechowuje się najczęściej używane dane i instrukcje.
2. **Architekturę harwardzką:** Alternatywny model budowy komputera, w którym pamięć danych i pamięć instrukcji (oraz prowadzące do nich szyny) są fizycznie rozdzielone, co pozwala na jednoczesny odczyt rozkazu i danych.