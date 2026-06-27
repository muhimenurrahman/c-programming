#include<stdio.h>
int main()
{
     int i,j,n;
     scanf("%d",&n);
     int s=n-1,k=1;;
     for(i=1;i<=n;i++)
     {
        for(j=1;j<=s;j++)
        {
            printf(" ");
        }
        for(j=1;j<=k;j++)
        {
            if(i%2==0)
            {
                printf("*");
            }
            else
            {
                printf("^");
            }
        }
        s--;
        k=k+2;
        printf("\n");
     }
    return 0;
}