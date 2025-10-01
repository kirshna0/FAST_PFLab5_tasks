#include <stdio.h>

int main(){
     int country, continent;
     printf("Enter 1 or 2 to select a continent 1 for Asia and 2 for Europe: ");
     scanf("%d", &continent);
     switch (continent)
     {
     case 1:
        printf("Enter 1 or 2 to select country 1 for Pakistan and 2 for India: ");
        scanf("%d", &country);
        switch (country)
        {
            case 1:
                printf ("You entered Pakistan, Asia");
                break;
            case 2:
                printf ("You entered India, Asia");
                break;
            
        default:
                printf("Asia but Error with the country number");
            break;
        }
        break;
        case 2:
           printf("Enter 1 or 2 for country 1 for France or 2 for Germany: ");
           scanf("%d", &country);
           switch (country)
           {
           case 1:
            printf("You entered France, Europe");
            break;
           case 2:
            printf("You entered Germany, Europe");
            break;
           
           default:
            printf("You chose Europe but invalid entry for country");
            break;
           } break;
     
     default:
        printf("Invalid entry");
        break;
     }


    return 0;
}