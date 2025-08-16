#include <stdio.h>

 struct sum_product {
        float image;
        float real;
    };
    
int main() {
    
    typedef struct sum_product sumpro;
    
    sumpro x;
    
    printf("Please input number for real:\n");
    scanf("%f", &x.real);
    
    printf("Pease input number for image:\n");
    scanf("%f", &x.image);

    printf("This is sum: %f", x.real + x.image);
    printf("\nThis is product: %f", x.real * x.image);
    
return 0;
}
