// Uy Ishi.
// 4-Misol: bolinuvchi sonlarni topish.

#include <stdio.h>
   void boluvchilar(int son){
    for(int i=1; i<=son; i++){
        if(son%i==0){
            printf("%d ",i);
        }
    }
        
    }
int main() {

    int son;
    
    printf("Son kiriting:");
    scanf("%d", &son);
    
    boluvchilar(son);
    
    
    return 0;
}