#include<stdio.h>
#include<string.h>
int main() {

    
    char a[20] = "hello ";
    char b[20] = "world?";

    int len_a = strlen(a);

    int len_b = strlen(b);

    int lenght = len_a + len_b;

    for(int i = len_b, j = 0; i < lenght; i++, j++) {
        b[i] = a[j];
    }
    b[lenght]= '\0',

    printf("%s\n%s", a, b); 

    return 0;
}
