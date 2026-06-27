#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int i,j;
     int q=n-2;
     for(i=1;i<=n/2;i++)
     {  
        int p=i-1;
        for(j=1;j<=p;j++)
        {
            printf("*");
        }
        printf("\\");
        for(j=1;j<=q;j++)
        {
            printf("*");
        }
        printf("/");
        for(j=1;j<=p;j++)
        {
            printf("*");
        }
        printf("\n");
        q=q-2;
        p++;
     }
    for(j=1;j<=n/2;j++)
    {
        printf("*");
    }
    printf("X");
    for(j=1;j<=n/2;j++)
    {
        printf("*");
    }
    printf("\n");
    int r=(n/2)-1,s=1;
    for(i=1;i<=n/2;i++)
     {  
        for(j=1;j<=r;j++)
        {
            printf("*");
        }
        printf("/");
        for(j=1;j<=s;j++)
        {
            printf("*");
        }
        printf("\\");
        for(j=1;j<=r;j++)
        {
            printf("*");
        }
        printf("\n");
        r--;
        s=s+2;
     }
    return 0;
}