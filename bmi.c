#include <stdio.h>

struct bmi {
        float ht;
        float wt;
    };

int main() {
    
    
    typedef struct bmi BMI;
    
    BMI info;
        
    printf("Please input your height:\n");
    scanf("%f",&info.ht);
    
    printf("Please input your weight:\n");
    scanf("%f",&info.wt);
    
    float res = info.wt / (info.ht*info.ht);
    
    if (res < 18.5) {
        printf("Underweight");
    }else if (res >= 18.5 && res <= 24.9) {
        printf("Normal");
    }else if (res >= 25 && res <= 29.9) {
        printf("Overweight");
    }else if (res >= 30) {
        printf("Obesity");
    }
    
    return 0;
}
    
    
