#include <stdio.h>

 union Time  {
    
        struct {
            int hours_1;
            int minutes_1;
        }DEMO_;
        
        struct {
            float totalHours;
        }DEMO_2;
    };

int main() {
    
    typedef union Time time;


    time x;
    

    printf("Please inptu number:\n");
    scanf("%f", &x.DEMO_2.totalHours);
    
    printf("%f, %d, %d,", x.DEMO_2.totalHours, x.DEMO_.hours_1, x.DEMO_.minutes_1);
    
    return 0;
}
    
