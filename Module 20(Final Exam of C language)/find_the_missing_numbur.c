#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);  
    
    for(int i = 0;i < T; i++) {
        
        long long M, A, B, C;
        scanf("%lld %lld %lld %lld", &M, &A, &B, &C);
        
        long long num = A*B*C; 
        
       
        if (M % num == 0) {

            
            printf("%lld\n",M/num);  
        } 
        else {
            printf("-1\n");  
        }
    }
    
    return 0;
}
