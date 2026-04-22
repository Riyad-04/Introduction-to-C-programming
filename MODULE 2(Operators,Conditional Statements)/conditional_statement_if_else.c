#include<stdio.h>

int main()
{
    int price = 40;
    
    if(price <= 50)
    {
        printf("Buy 4 eggs\n");
        printf("Take %d TAka Back", 50 - price);
    }
    else
    {
        printf("Buy 2 eggs");
    }

    return 0;
}