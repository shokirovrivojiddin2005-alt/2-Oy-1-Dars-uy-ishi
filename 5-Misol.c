// Uy Ishi.
// 5-Misol: n dan n gacha bolgan sonlarni yegindisini topish.

#include <stdio.h>

int yigindi(int a, int b) {
    int summa = 0;

   
    int kichik = a;
    int katta = b;

    if (a > b) {
        kichik = b;
        katta = a;
    }

    for (int i = kichik; i <= katta; i++) {
        summa += i;
    }

    return summa;
}
 
int main() {

    int a,b;
    
    printf("Son kiriting:");
    scanf("%d %d", &a,&b);

    int natija=yigindi(a,b);
    printf("%d", natija);
    
    return 0;
}