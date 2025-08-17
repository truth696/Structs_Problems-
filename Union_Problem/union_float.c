#include <stdio.h>

 union  DATA{
        int intValue;
        float floatValue;
    };
        
int main() {
    
    
    typedef union DATA data;
    
    data x;

    printf("Please input float number:\n");
    scanf("%f",&x.floatValue);
        
    x.intValue = x.floatValue;
    
    printf("floatValue: %f ,intValue: %d", x.floatValue , x.intValue);
    
    return 0;
}
