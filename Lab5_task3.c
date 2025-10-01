#include <stdio.h>

int main(){
     int device, phonebrand, laptopbrand;
     printf("Enter 1 or 2 to select a device: ");
     scanf("%d", &device);
     switch (device)
     {
     case 1:
        printf("Enter 1 or 2 to select brand: ");
        scanf("%d", &phonebrand);
        switch (phonebrand)
        {
            case 1:
                printf ("You chose Phone with brand Samsung");
                break;
            case 2:
                printf ("You chose Phone with brand Apple");
                break;
            
        default:
                printf("Error with the brand number");
            break;
        }
        break;
        case 2:
           printf("Enter 1 or 2 for brand: ");
           scanf("%d", &laptopbrand);
           switch (laptopbrand)
           {
           case 1:
            printf("You chose laptop with brand Dell");
            break;
           case 2:
            printf("You chose laptop with brand HP");
            break;
           
           default:
            printf("You chose laptop but invalid entry for brand");
            break;
           } break;
     
     default:
        printf("Invalid entry");
        break;
     }


    return 0;
}