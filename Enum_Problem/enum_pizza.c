#include <stdio.h>
#define n 4
#define mn 100
enum SIZE {Small ,Medium, Large, Extra_Large};

int main() {
    
    int choose;
    int price [n] = { 10, 15, 20, 25};
    const int s = Small;
    const int m = Medium;
    const int l = Large;
    const int e = Extra_Large;    
    printf("Please input size, that you want fro pizza:\n -------------------------------------\n");
    for (int i = 0;i < 4;++i){
        switch (i){
            case s:
                printf(" |Small - %d$| -->               %d\n",  price[i],i);
                break;
            case m:
                printf(" |Medium - %d$| -->              %d\n",  price[i],i);
                break;
            case l:
                printf(" |Large - %d$| -->               %d\n",  price[i],i);
                break;
            case e:
                printf(" |Extra_Large - %d$| -->         %d\n",  price[i],i);
                break;
            default:
                printf("Input correct number");
        }
    }
    scanf("  %d", &choose);
   
    switch (choose){
        
        case 0:
            printf("You choose is small pizza\n from you 10$\n");
            break;
        case 1:
            printf("You choose is meduim pizz\n from you 15$\n");
            break;
        case 2:
            printf("You choose is Large pizza\n from you 20$\n");
            break;
        case 3:
            printf("You choose is Extra_Large pizza\n from you 25$\n");
            break;  
        default:
            printf("Please input correct request");
    }
     
return 0;
    
        

} 
