#include <stdio.h>
#include <string.h>

int main(){
     int age;
     char gender [20];
     printf("Enter age and gender(Male/Female): ");
     scanf("%d", &age);
     scanf( "%s", gender);
     if (age>=18)
     {
        if (strcmp(gender,"Male")==0)
        {
           printf("Adult Male");
        }else if (strcmp(gender, "Female")==0)
        {
            printf("Adult Female");
        }else
        {
            printf("Adult");
        }
        
        
        
     }else
     {
        printf("Minor");
     }
     
     
    return 0;
}