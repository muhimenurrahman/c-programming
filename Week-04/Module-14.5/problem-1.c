#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int k=n;
     int i,j;
     for(i=1;i<=n;i++)
     {
        for(j=1;j<=k;j++)
        {
            printf("*");
        }
        k--;
     printf("\n");
     }
    return 0;
}