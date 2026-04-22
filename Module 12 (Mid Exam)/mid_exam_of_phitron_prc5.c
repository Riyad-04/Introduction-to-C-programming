#include<stdio.h>
#include<string.h>
int main()
{
    char kazi[100000], rahim[100000], riyad[100000];
    scanf("%s %s %s",kazi,rahim,riyad);
    

    int a=strcmp(kazi,rahim);
    int b=strcmp(kazi,riyad);
    int c=strcmp(rahim,riyad);

    if(kazi>0 && rahim>0)
    {
        printf("%s\n",kazi);
    }
    else if(kazi>=0 && rahim<=0)
    {
        printf("%s\n",rahim);
    }
    else
    {
        printf("%s\n",riyad);
    }

    
     
    if(kazi<=0 && rahim<=0)
    {
        printf("%s\n",kazi);
    }
    else if(kazi<0 && riyad>0)
    {
        printf("%s\n",rahim);
    }
    else
    {
        printf("%s\n",riyad);
    }
    

    
    
    return 0;
}
