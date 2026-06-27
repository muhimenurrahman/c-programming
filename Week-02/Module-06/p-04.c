#include<stdio.h>
int main()
{
     int N,max=-1,a;
     scanf("%d",&N);
     for(int i=1;i<=N;i++)
     {
        scanf("%d",&a);
        if(a>max)
        {
            max=a;
        }
     }
     printf("%d",max);
    return 0;
}