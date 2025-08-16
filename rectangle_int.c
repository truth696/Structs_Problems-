#include <stdio.h>

  struct rectagle{
        int length; 
        int width;
    };

int main() {

    
    typedef struct rectagle Rectangle;

    Rectangle info;
    
    printf("Please input length for rectagle\n");
    scanf("%d",&info.length);
    
    printf("PLease input width for rectangle\n");
    scanf("%d",&info.width); 
    
    printf("Your rectangle area: %d", info.length * info.width);
    printf("\nYour rectangle peremitor: %d", 2*(info.length + info.width));
            
return 0;
}
