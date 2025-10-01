// left shift and right shift
#include <stdio.h>

int main(){
     /* left shift (<<) is used to shift the number of bits given to the left for example: a = 10 in bits format it's (00001010) a<<2 = (00101000)
     in decimal it's 40 so 2 bits are shifted to the left*/
     int a = 10;
     int c = a<<2;
    printf("%d\n", c);
     /* right shift(>>) is used to shift the number of bits given to the right for example: a = 10 in bits format it's (00001010) a>>2 = (00000010) 2 in decimal
     so 2 bits are shifted to the right*/
     c = a>>2;
    printf("%d\n", c);
    return 0;
}