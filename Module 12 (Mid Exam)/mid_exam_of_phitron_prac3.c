#include<stdio.h>
int main()
{
    
    int N,X,Y;
    
    
    scanf("%d %d %d", &N,&X,&Y);
    
    int numbur = 0; 
    int price;
    
    
    for (int i=0;i<N;i++) {
        scanf("%d", &price);
        if (price >= X && price <= Y) {
            numbur++;
        }
    }
    
   
    printf("%d\n", numbur);
    
    return 0;
}
