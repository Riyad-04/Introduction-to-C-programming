#include<stdio.h>

int main()
{
    for(int i = 0; i < 3; i++) {
        printf("Outer loop\n");
        for(int j = 0; j < 5; j++) {
            printf("Inner Loop\n");
        }
        printf("\n");
    }

    return 0;
}
// 15 itration