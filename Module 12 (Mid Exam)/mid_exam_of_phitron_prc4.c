#include<stdio.h>
int main()
{
    
    int N;
    scanf("%d",&N);

    for(int i=1;i<=N;i++)
    {
        int a;
        scanf("%d",&a);

        if(a<1) {
            printf("Entry-level candidate\n");
        }
        else if(a>=1 && a<=3)
        {
            printf("Junior candidate\n");
        }
        else if(a>=4 && a<=7)
        {
            printf("Mid-level candidate\n");
        }
        else if(a>7)
        {
            printf("Senior candidate\n");
        }

    }
    return 0;
}
