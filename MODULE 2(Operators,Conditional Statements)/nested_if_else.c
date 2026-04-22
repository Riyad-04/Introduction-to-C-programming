#include<stdio.h>>
#include<stdbool.h>

int main()
{
    int tourDays = 4;

    if(tourDays == 2)
    {
        bool isBoatAvailable = false;
        if(isBoatAvailable)
        {
            printf("Going To Tangaur Haur\n");
        }
        else {
            printf("Going To Shrimangol\n");
        }
    }
    else if(tourDays == 4)
    {
        bool isShipAvailable = false;

        if(isShipAvailable)
        {
            printf("Going to Saint martin\n");
        }
        else
        {
            printf("Going to Cox,s Bszar\n");
        }
    }
    return 0;
}