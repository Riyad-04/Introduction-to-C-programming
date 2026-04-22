#include<stdio.h>

int main()
{
    printf("Before While Loop\n");

    int i = 1;

    while (i <= 5)
    {
        printf("Inside while loop i = %d\n", i);
        i++;
    }

    printf("After While loop\n");

    i = 1;
    for(;i <= 5;)
    {
        printf("Inside for loop i = %d\n", i);

        i++;
    }

    printf("after for loop\n");

    return 0;
}