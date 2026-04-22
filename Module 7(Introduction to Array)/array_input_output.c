#include<stdio.h>

int main() 
{
    char a[5];

    for(int i = 0; i < 5; i++) {
        
        // i

        scanf("%c", &a[i]);
    }

    // printf("%d", a[1]);

    for(int i = 0; i < 5; i++) {
        printf("%d ", &a[i]);
    }
    return 0;
}
