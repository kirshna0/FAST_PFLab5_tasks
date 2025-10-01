#include <stdio.h>

int main(){
     int num1,num2,num3,largest_num;
     printf("Enter three numbers\n");
     scanf("%d %d %d", &num1,&num2,&num3);
     largest_num = (num1>num2)? ((num1>num3)? num1 : num3):((num2>num3)? num2 : num3);
     printf ("Largest number is %d", largest_num);

    
    return 0;
}