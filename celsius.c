#include <stdio.h>
   
     struct Temperature  {
        float x;
    };
    
int main() {
    
    typedef struct  Temperature cels;
    
    cels info;
        
    printf("Please input your temperature in Celsius:\n");
    scanf("%f",&info.x);
    
    printf("This is your temperature in Celsius: %f",info.x);
    printf("\nThis is your temperature in Fahrenheit: %f", (info.x*9/5) + 32);
    
return 0;
    }
