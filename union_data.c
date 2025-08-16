#include <stdio.h>

 union data {
        int a;
        char b;
    };

int main() {
    
   typedef union data chek;
    
    chek x;
    
    printf("Please input number for a:\n");
    scanf("%d", &x.a);
    
    printf("%d, %c", x.a, x.b);
    
    return 0;
}
