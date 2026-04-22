#include<stdio.h>

int main() {

  
    int a = 5;
    
    scanf("%d", &a);

    if(a < 5) {
        printf("a is less than 5");
    }
    else if(a < 10) {
        printf("a is less than 10");
    }
    else if(a < 15) {
        printf("a is less than 15");
    }
    else if(a < 20) {
        printf("a is less than 20");
    }
    else {
        printf("a is less than 100");
    }

    return 0;
}