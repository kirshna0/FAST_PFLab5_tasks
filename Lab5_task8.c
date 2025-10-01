#include <stdio.h>

int main(){
     int n, c, toggled;
     printf("Enter the number: ");
     scanf ("%d", &n);
     c = 1<<2;
     toggled = n^c;
     printf("%d", toggled);

    return 0;
}