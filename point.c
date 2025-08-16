#include <stdio.h>

    struct Euclidean_distance{
        float x1;
        float y1;
        float x2;
        float y2;
    };

int main() {
    
    
    typedef struct Euclidean_distance cordinat;
    
    cordinat pointers;
    
    printf("Please input point for first schedule x :\n");
    scanf("%f", &pointers.x1);
    
    printf("Please input point for first schedule y :\n");
    scanf("%f", &pointers.y1);
    
    printf("Please input point for second schedule x :\n");
    scanf("%f", &pointers.x2);
     
    printf("Please input point for second schedule y :\n");
    scanf("%f", &pointers.y2);
    
    printf("Your  Euclidean_distance ≈ %f",((pointers.x2 - pointers.x1)*(pointers.x2 - pointers.x1)) +  ((pointers.y2 - pointers.y1)*(pointers.y2 - pointers.y1)));
    
return 0;
}
