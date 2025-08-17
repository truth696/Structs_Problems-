#include <stdio.h>

 struct info_about_student{
        float mathGrade;
        float physicsGrade;
        float chemistryGrade;
    };
    
int main() {
    
    
    typedef struct info_about_student student;
    
    student info;
    
    printf("Please input your grade for math\n");
    scanf("%f", &info.mathGrade);
    
    printf("Please input your grade for physics\n");
    scanf("%f", &info.physicsGrade);
    
    printf("Please input your grade for chemistry\n");
    scanf("%f", &info.chemistryGrade);
    
    printf("\nYour average score: %f", (info.mathGrade + info.physicsGrade + info.chemistryGrade) / 3 );

return 0;
}
