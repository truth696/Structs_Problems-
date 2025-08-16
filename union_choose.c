#include <stdio.h>
#define n 10 
#include <string.h>

 union Measurement{
        float weight;
        int length;
    };

int main() {
        
    char ch[n];    
    
    typedef union Measurement info;
    
    info choose;
    
    printf("Please choose what do you want input, lenght or weigth\n");
    fgets(ch , n , stdin);
    
    if (ch[0] == 'l'){
        printf("PLease input lenght:\n");
        scanf("%d", &choose.length);
        printf("Your weight: %d",choose.length);
    }else if (ch[0] == 'w'){
        printf("Please input weight:\n");
        scanf("%f", &choose.weight);
        printf("Your weight: %f",choose.weight);
    
    }
return 0;
}
