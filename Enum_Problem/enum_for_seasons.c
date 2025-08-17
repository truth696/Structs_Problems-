#include <stdio.h>

enum SEASONS {Winter = 1 , Spring , Summer  , Fall };
    
int main() {
    
    enum SEASONS w = Winter , sp = Spring ,su =  Summer  ,f = Fall;
    
    int month;
    int results = 0;

    printf("Please input your number for month:\n");
    scanf("%d",&month);
    
    
    if (month > 0 && month <= 2 || month == 12) {
        results = w;
    
    } else if (month >=3 && month < 6) {
        results = sp;
    
    } else if (month >=6 && month < 9) {
        results = su;
    
    } else if (month >= 9 && month < 12) {
        results = f;
    }
    
    switch (results){
    
    case 1:
        printf("December, January, February → WINTER");
        break;
    case 2: 
        printf("March, April, May → SPRING");
        break;
    case 3:
        printf("June, July, August → SUMMER");
        break;
    case 4:
        printf("September, October, November → FALL");
        break;
    default:
        printf("Please input correct month");
    }
        
    
return 0;
}    
