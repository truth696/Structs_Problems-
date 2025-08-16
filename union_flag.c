#include <stdio.h>

 union Flag {
        int number;
        char flag;
    };

int main() {
    
    typedef union Flag flag;
    
    flag c;

    printf("Please input number:\n");
    scanf("%d", &c.number);
    
    printf("Your number in ASCII: %c", c.flag);
    
    return 0;
    
}
