#include<stdio.h>
int main()
{
     int n,k;
     scanf("%d %d",&n,&k);
     int i,j;
     for(i=1;i<=k;i++)
     {
        for(j=1;j<=n;j++)
       {
        printf("%d ",j);
       }
       printf("\n");
     }
    return 0;
}