#include <stdio.h>
    
enum  color { Red , Yellow , Green};
    
int main() {
    
    const int r = Red;  const int y = Yellow; const int  g = Green;
    
    int results;
    
    printf("Please input number 0-2\n");
    scanf("%d", &results);

    switch (results) {
    
    case r:
            printf("RED → Stop");
            break;
    case y:
            printf("YELLOW → Ready");
            break;
    case g:
            printf("GREEN → Go");
            break;
    default:
            printf("Input correct number");
    }
    
return 0;
}
