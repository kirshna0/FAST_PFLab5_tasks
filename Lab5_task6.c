#include <stdio.h>

int main(){
     /* pre increment operator is used to increment the number even before printing it while post increment operator prints the number
     then increment it*/
     // post increment 
     int i = 1;
     printf("%d\n", i++);
     printf("%d\n", i);
     // here it first printed i then incremented it's value

     // pre increment
     printf("%d\n", ++i);
     printf("%d\n", i);
     // Here it incremented it's value first then priinted it
    return 0;
}