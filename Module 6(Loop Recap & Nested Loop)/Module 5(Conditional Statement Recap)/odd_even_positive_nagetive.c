#include<stdio.h>

int main()
{
    int n;

    scanf("%d", &n);

    if(n % 2 == 0)
    {
        printf("Even\n");

        if(n < 0) {
            printf("Negative\n");
        }
        else {
            printf("Possitive\n");
        }
    }

    else
    {
        printf("Odd\n");


        if(n < 0) {
            printf("Negative\n");
        }
        else {
            printf("Possitive\n");
        }
    }

    return 0;
}