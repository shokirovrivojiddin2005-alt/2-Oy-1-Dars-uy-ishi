// Uy Ishi.
// 3-Misol: Tortburchakni yuzini hisoblash.

#include <stdio.h>
    int yuzi( int a, int b){
        return a*b;
    }
int main() {
    int a,b;
    printf("tortburchakning eni kiriting:");
    scanf("%d",&a);
    
    printf("tortburchakning boyi kiriting:");
    scanf("%d",&b);

    int natija=yuzi(a,b);
    printf("%d", natija);
    
    return 0;
}