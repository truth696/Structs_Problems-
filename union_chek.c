#include <stdio.h>

union chek { 
        int a;
        float b;
    };

int main() {
    
    typedef union chek data;
    
    data n;
    
    printf("Please input number\n");
    scanf("%f", &n.b);
    
    printf("Your numbers %f, %d", n.b, n.a);
    
return 0;
}    
