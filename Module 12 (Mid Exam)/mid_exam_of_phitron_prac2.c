#include <stdio.h>

int main() {
    int N, T;
    
    scanf("%d %d",&N,&T);
    
    int books[N];
    
    for (int i = 0; i < N; i++) {
        scanf("%d", &books[i]);
    }
    
    int numbur = 0; 
    int totalTime = 0; 

    
    for (int i = 0; i < N; i++) {
         totalTime += books[i]; 
        if (totalTime <= T) {
        numbur++;
             
        }
        else{break;}
    }
    
    
    printf("%d\n", numbur);
    
    return 0;
}
