#include<stdio.h>
int main()
{
    char a[15] = "hello";

    char b[10];

    b[10] = "abcd";
    /// b->a
    printf("%s %s\n", a, b);

    strcpy(b,a);

    printf("%s %s", a, b);

    return 0;
}
