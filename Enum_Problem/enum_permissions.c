#include <stdio.h>

enum permissions { Read = 1,  Write = 2, Execute = 4};

int main() {
    
    int permissions = 0;
 
    const int r = Read;
    const int w = Write;
    const int e = Execute;
    
    printf("Please input your number for permissions\n");
    scanf("%d", &permissions);
 
    switch (permissions) { 
        
        case r:
                printf("Your permissions only read");
                break;
        case w:
                printf("Your permissions only  write");
                break;
        case e:
                printf("Your permissions only execute");
                break;
        case r+w:
                printf("You can read and write");
                break;  
        case r+e:
                printf("You can read and execute");
                break;
        case w+e:
                printf("You can write and execute");
                break;
        case r+w+e:
                printf("You can write read and execute");
                break;
        default:
                printf("Please input correct number");
        }
        
return 0;
    }
