#include<stdio.h>
#include<stdbool.h>

int main()
{
    
    printf("Before For Loop\n");

    for(int i = 3; i >= 1; i--)
    {
        printf("Inside for Loop\n");
        printf("Value of i = %d\n", i);
    }

    printf("Outside for Loop 1\n");
    printf("Outside for Loop 1\n");

    return 0;
}