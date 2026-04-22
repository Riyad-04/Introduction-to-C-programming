#include<stdio.h>

int main()
{
    int day = 7;

    printf("Before Switch Casen\n");

    switch (day)
{
    case 1:
        printf("saturday\n");
        break;
    case 2:
        printf("sunday\n");
        break;
    case 3:
        printf("monday\n");
        break;
    case 4:
        printf("tuesday\n");
        break;
    case 5:
        printf("wednesday\n");
        break;
    case 6:
        printf("thursday\n");
        break;
    case 7:
        printf("friday\n");
        break;    
    default:
        printf("Wrong day\n");
        break;
}

printf("Out of switch case");

return 0;
}