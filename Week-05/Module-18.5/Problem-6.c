#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int a[n][n],i,j;
     for(i=0;i<n;i++)
     {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
     }
     int pdsum=0,sdsum=0;
     for(i=0;i<n;i++)
     {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                pdsum = pdsum+a[i][j];
            }
            if(i+j==n-1)
            {
                sdsum=sdsum+a[i][j];
            }
        }
     }
     int diff=pdsum-sdsum;
     if(diff>=0)
     {
        printf("%d",diff);
     }
     else
     {
        printf("%d",-1*diff);
     }
    return 0;
}