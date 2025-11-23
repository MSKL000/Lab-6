#include <stdio.h>
#define LICZBA_KONT 100
int main() {
    double saldo[LICZBA_KONT] = {0};
    int opcja, konto;
    double kwota;
    while (1) {
        printf("Co chcesz zrobic?\n");
        printf("0 - Zakoncz program\n");
        printf("1 - DEPOSIT (wplata)\n");
        printf("2 - WITHDRAW (wyplata)\n");
        printf("3 - SHOW (pokaz saldo)\n");
        printf("Wybor: ");
        scanf("%d", &opcja);
        switch (opcja) {
        case 0:
            printf("Koniec programu.\n");
            return 0;
        case 1:
            printf("Podaj numer konta (0–%d): ", LICZBA_KONT - 1);
            scanf("%d", &konto);
            if (konto < 0 || konto >= LICZBA_KONT) {
                printf("DEPOSIT ERROR: zly numer konta %d\n", konto);
                break;
            }
            printf("Podaj kwote: ");
            scanf("%lf", &kwota);
            if (kwota < 0) {
                printf("DEPOSIT ERROR: kwota nie moze byc ujemna.\n");
                break;
            }
            saldo[konto] += kwota;
            printf("DEPOSIT OK. Konto %d nowe saldo: %.2fzl\n", konto, saldo[konto]);
            break;
        case 2:
            printf("Podaj numer konta (0–%d): ", LICZBA_KONT - 1);
            scanf("%d", &konto);
            if (konto < 0 || konto >= LICZBA_KONT) {
                printf("WITHDRAW ERROR: zly numer konta %d\n", konto);
                break;
            }
            printf("Podaj kwote: ");
            scanf("%lf", &kwota);
            if (kwota < 0) {
                printf("WITHDRAW ERROR: kwota nie moze byc ujemna.\n");
                break;
            }
            if (kwota > saldo[konto]) {
                printf("WITHDRAW ERROR: za malo srodkow na koncie %d.\n", konto);
                break;
            }
            saldo[konto] -= kwota;
            printf("WITHDRAW OK. Konto %d nowe saldo: %.2fzl\n", konto, saldo[konto]);
            break;
        case 3:
            printf("Podaj numer konta (0–%d): ", LICZBA_KONT - 1);
            scanf("%d", &konto);
            if (konto < 0 || konto >= LICZBA_KONT) {
                printf("SHOW ERROR: zly numer konta %d\n", konto);
                break;
            }
            printf("SHOW: konto %d saldo = %.2fzl\n", konto, saldo[konto]);
            break;
        default:
            printf("Niepoprawna opcja");
        }
    }
    return 0;
}
