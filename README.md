Projekty w C — Zadania z laboratoriów

Ten plik zawiera opis dwóch programów napisanych w języku C:

Konta bankowe w tablicy

Największa różnica między kolejnymi liczbami

Każdy program można skompilować i uruchomić osobno.

Program: Konta bankowe w tablicy

Program symuluje prosty system bankowy obsługujący 100 kont, zapisanych w tablicy. Użytkownik wybiera jedną operację:

0 — zakończ program

1 — wpłata (DEPOSIT)

2 — wypłata (WITHDRAW)

3 — pokazanie salda konta (SHOW)

Każda operacja ma walidację:

numer konta musi być w zakresie 0–99

kwota nie może być ujemna

wypłata jest możliwa tylko gdy saldo jest wystarczające

Kompilacja: gcc bank.c -o bank

Uruchomienie: ./bank

Przykładowa sesja (dane wpisywane przez użytkownika): Co chcesz zrobic? 0 - Zakoncz program 1 - DEPOSIT (wplata) 2 - WITHDRAW (wyplata) 3 - SHOW (pokaz saldo) Wybor: 1 Podaj numer konta (0–99): 2 Podaj kwote: 100.5 DEPOSIT OK. Konto 2 nowe saldo: 100.50

Wybor: 3 Podaj numer konta (0–99): 2 SHOW: konto 2 saldo = 100.50

Wybor: 2 Podaj numer konta (0–99): 2 Podaj kwote: 50 WITHDRAW OK. Konto 2 nowe saldo: 50.50

Wybor: 0 Koniec programu.

Program: Największa różnica między kolejnymi liczbami

Program pobiera liczbę n, następnie n liczb całkowitych — zapisuje je w tablicy, a następnie oblicza i wyświetla największą różnicę: diff[i] = liczby[i] - liczby[i-1]

Program zwraca największą z tych różnic.

Kompilacja: gcc max_diff.c -o max_diff

Uruchomienie: ./max_diff

Przykładowe dane wejściowe: podaj ilosc liczb: 5 podaj 0 liczbe: 3 podaj 1 liczbe: 8 podaj 2 liczbe: 12 podaj 3 liczbe: 7 podaj 4 liczbe: 20

Oczekiwany wynik: max_diff: 13

(wynika z różnicy 20 - 7 = 13)
