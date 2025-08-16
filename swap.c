#include <stdio.h>
  
    struct swap {
        int a;
        int b;
        int tmp;
    };
    
int main() {
    
    typedef struct swap change;
        
    change x;
    
    printf("Please input number for a :\n");
    scanf("%d", &x.a);
    
    printf("Please input number for b :\n");
    scanf("%d", &x.b);
    
    x.tmp = x.a;
    x.a = x.b;
    x.b = x.tmp;
    
    printf("Your two numbers:\na:%d\nb:%d",x.a,x.b);
    
return 0;
}
    
