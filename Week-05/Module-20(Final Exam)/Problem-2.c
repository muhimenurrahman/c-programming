#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int a[n][n];
     int i,j;
     for(i=0;i<n;i++)
     {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
     }
     int flag=1;
     for(i=0;i<n;i++)
     {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                if(a[i][j]!=1)
                {
                    flag=0;
                }
            }
            else
            {
                if(a[i][j]!=0)
                {
                    flag=0;
                }
            }
        }
     }
     if(flag==1)
     {
        printf("YES");
     }
     else
     {
        printf("NO");
     }
    return 0;
}