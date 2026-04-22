#include<stdio.h>

int main()
{

    int n = 100;

    for(char i = 1; i <= n; i++) {

        if(i %2 == 0) {
            printf("%d Even\n", i);
        }
        else {
            printf("%d Odd\n", i);
        }
    }

    return 0;
}