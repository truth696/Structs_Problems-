#include <stdio.h>

struct info_1{
        int age;
        float height;
    };
    
    struct info_2{
        int age;
        float height;
    };

int main() {
    
    typedef struct info_1 student_1;
    typedef struct info_2 student_2;
    
    student_1 info_pep_1;
    student_2 info_pep_2;
        
    printf("Please input age for first person: ");
    scanf("%d",&info_pep_1.age);
    
    printf("Please input height for first person: ");
    scanf("%f",&info_pep_1.height);
    
    printf("Please input age for second  person: ");
    scanf("%d",&info_pep_2.age);
     
    printf("Please input height for second person: ");
    scanf("%f",&info_pep_2.height);
    
    if (info_pep_1.age > info_pep_2.age){
        printf("First person, %d, %f, is older", info_pep_1.age, info_pep_1.height);
    }else if (info_pep_1.age < info_pep_2.age){
         printf("Second person, %d, %f, is older", info_pep_2.age, info_pep_2.height);
    }else if (info_pep_1.age == info_pep_2.age) {
        printf("Your are equal");
    }
    
return 0;
    }
