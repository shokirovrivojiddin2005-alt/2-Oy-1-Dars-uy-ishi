// Uy ishi.
// 7-Misol. Kankulyator

#include <stdio.h>

double qoshish(double a, double b) {
    return a + b;
}

double ayirish(double a, double b) {
    return a - b;
}

double kopaytirish(double a, double b) {
    return a * b;
}

double bolish(double a, double b) {
    return a / b;
}

int main() {
    int tanlov;
    double a, b;

    do {
        printf("\n===== MINI KALKULYATOR =====\n");
        printf("1. Qo'shish (+)\n");
        printf("2. Ayirish (-)\n");
        printf("3. Ko'paytirish (*)\n");
        printf("4. Bo'lish (/)\n");
        printf("0. Chiqish\n");
        printf("Amalni tanlang: ");
        scanf("%d", &tanlov);

        // Faqat 1-4 tanlanganda sonlarni so'raymiz
        if (tanlov >= 1 && tanlov <= 4) {
            printf("Birinchi sonni kiriting: ");
            scanf("%lf", &a);
            printf("Ikkinchi sonni kiriting: ");
            scanf("%lf", &b);
        }

        switch (tanlov) {
            case 1:
                printf("Natija: %.2lf + %.2lf = %.2lf\n", a, b, qoshish(a, b));
                break;
            case 2:
                printf("Natija: %.2lf - %.2lf = %.2lf\n", a, b, ayirish(a, b));
                break;
            case 3:
                printf("Natija: %.2lf * %.2lf = %.2lf\n", a, b, kopaytirish(a, b));
                break;
            case 4:
                if (b == 0) {
                    printf("Xato: nolga bo'lib bo'lmaydi!\n");
                } else {
                    printf("Natija: %.2lf / %.2lf = %.2lf\n", a, b, bolish(a, b));
                }
                break;
            case 0:
                printf("Dastur tugadi. Xayr!\n");
                break;
            default:
                printf("Noto'g'ri tanlov! 0 dan 4 gacha son kiriting.\n");
        }
    } while (tanlov != 0);

    return 0;
}