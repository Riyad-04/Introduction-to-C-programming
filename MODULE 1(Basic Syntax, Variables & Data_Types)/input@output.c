#include<stdio.h>

int main()
{
    int b, c;
    short int a = 7;
    char ch;

    scanf("%hd %d", &a , &b , &c);
    getchar();
    scanf("%c", &ch);

    printf("a= %d b = &d c = &d, ch = %c",a, b, cx, ch);

    return 0;
}



/*
Formate Specifier

short int %hd
int %d
long int %ld
long long %lld
char %c
float %f
double %lf
long double %Lf

unsigned int %u
unsigned short %hu
unsigned long int %lu
unsigned long long  %llu

*/