#include <stdio.h>

struct bank_account_1{
        int id;
        float balance;
    };
    
    struct bank_account_2{
         int id;
         float balance;
    };
    
int main() {
    int precent = 0;
    
    typedef struct bank_account_1 bank_acc_1;
    typedef struct bank_account_2 bank_acc_2;
    
    bank_acc_1 user_1;
    bank_acc_2 user_2;
    
    printf("Please input your id for first account:\n");
    scanf("%d", &user_1.id);
    
    printf("Please input your fist balance:\n");
    scanf("%f", &user_1.balance);

    printf("Successfull");
    
    printf("\nPlease input your id for second account:\n");
    scanf("%d", &user_2.id);
        
    printf("Please input your balance for fsecond account:\n");
    scanf("%f", &user_2.balance);
    
    printf("Please input how much percent do you want to transfer from the first account to the second\n");
    scanf("%d", &precent);
    
    printf("Your first account in bank:\n id: %d\n balance: %f", user_1.id, user_1.balance - (user_1.balance * precent/100)); 
    printf("\nYour second account in bank:\n id: %d\n balance: %f", user_2.id, user_2.balance + (user_1.balance * precent/100));
    
return 0;
}
