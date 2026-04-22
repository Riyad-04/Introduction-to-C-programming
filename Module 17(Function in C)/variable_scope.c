#include<stdio.h>

// Global

void add() {
    int a = 6, b=5;
    printf("Inside function %p %p\n", &a, &b);

    // int temp = a;
    // a= b;
    // b= temp;
    
}

int a, b;
int main()
{

    int a = 5, b = 6;

    printf("%p %p\n", &a, &b);

    add();

    printf("%d %d", a, b);
    return 0;
}
