#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int i,j;
     int k=n;
     for(i=1;i<=n;i++)
     {
        for(j=1;j<=k;j++)
        {
            printf("%d ",j);
        }
        k--;
        printf("\n");
     }
     return 0;
}