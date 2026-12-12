// Uy ishi.
// EKUB topish yoli.

#include <stdio.h>

int main() {
    int numbers[6];

   
    for (int i = 0; i < 6; i++) {
        printf("%d-sonni kiriting: ", i + 1);
        scanf("%d", &numbers[i]);
    }

   
    printf("\nKiritilgan sonlar:\n");
    for (int i = 0; i < 6; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    return 0;
}