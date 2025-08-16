#include <stdio.h>
#define p 3.14

struct Cyle {
        float radius;
    };

int main(){
    
    typedef struct Cyle info;
    
    info bike;
    
    printf("PLease inout your radius:\n");
    scanf("%f", &bike.radius);
    
    printf("Your  area: %f",bike.radius*bike.radius*p);
    printf("\nYour circumference: %f", bike.radius*2*p);
return 0; 
}
    
