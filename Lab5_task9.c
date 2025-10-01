#include <stdio.h>

int main(){
     int n;
     printf("Enter a number: ");
     scanf("%d", &n);
     if ((n&1) == 0)
     {
        printf("It's Even");
     }else if ((n&1) == 1)
     {
       printf("It's odd");
     }
     
     
    return 0;
}