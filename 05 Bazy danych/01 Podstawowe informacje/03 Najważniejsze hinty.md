Checklista przed oddaniem pliku `.sql`
1. Brak słowa `RECURSIVE` po `WITH` i brak `AS` przed aliasami tabel w `FROM`.
2. Brak `NOT IN (SELECT ...)` na kolumnach dopuszczających `NULL` (zawsze `NOT EXISTS`).
