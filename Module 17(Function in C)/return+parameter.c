#include<stdio.h>

/*
return_type fuction_name(parameters)
{
   statements;

   return results;
}
*/

int add(int a, int b) //a =10,b=20
{

    printf("Function Called\n");

    int sum = a+b;

    return sum;
}
int main()
{
    //int result = add(10,20);

    printf("Before\n");

    printf("%d\n",add(10,20));
    printf("%d\n",add(200,300));

    printf("After\n");

    return 0;
}
