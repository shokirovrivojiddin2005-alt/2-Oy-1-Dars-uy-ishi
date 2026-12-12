// Uy Ishi.
// 2-Misol: Yilni  aniqlash.

#include <stdio.h>
    int yoshHisobla(int age){
        return 2026-age;
    }
int main() {
    int age;
    
    printf("Yoshingizni kiriting:");
    scanf("%d", &age);
        
    int natija=yoshHisobla(age);
    printf("%d", natija);
    
    return 0;
}