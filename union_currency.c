#include <stdio.h>
    
    union Currency{
        float usd;
        float eur;
    };
    
int main() {
    
    typedef union Currency cur;
    
    cur x;
    
    printf("Please input number\n");
    scanf("%f", &x.usd);
    
    x.eur = x.usd;
        
    printf("%f, %f",x.eur, x.usd);
    
return 0;   
}
