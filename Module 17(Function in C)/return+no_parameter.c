#include<stdio.h>
int a, b;
int add() {
    

    printf("Function Called\n");

    int sum = a+b;
    return sum;
}
int main()
{
    //int result = add(10,20);

    printf("Before\n");
    a= 10,b= 20;
    printf("%d\n", add());
    a=100,b=200;
    printf("%d\n", add());
    a=1000, b= 2000;
    printf("After\n");
    return 0;
}
