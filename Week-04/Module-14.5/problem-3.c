#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int k=1,s=n-1;
     int p=2*n-1,q=0;
     int i,j;
     for(i=1;i<=n;i++)
     {
        for(j=1;j<=s;j++)
        {
            printf(" ");
        }
        for(j=1;j<=k;j++)
        {
            printf("*");
        }
         k=k+2;
         s--;
       
       printf("\n");
     }
     for(i=n+1;i<=2*n;i++)
     {
         for(j=1;j<=q;j++)
        {
            printf(" ");
        }
        for(j=1;j<=p;j++)
        {
            printf("*");
        }
         q++;
         p=p-2;
     printf("\n");
     }
    return 0;
}