// Uy ishi.
// sonni kub topish yoli.

#include <stdio.h>

    int kub(int son){
    return son*son*son;
}
   

    int main() {
    int son;
    
    printf("Son kiririting:");
    scanf("%d", &son);
        
    int natija=kub(son);
    printf("%d", natija);
    
    return 0;
}