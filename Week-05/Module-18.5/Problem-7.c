#include<stdio.h>
int main()
{
     int n,m;
     scanf("%d %d",&n,&m);
     int a[n][m],i,j;
     for(i=0;i<n;i++)
     {
        for(j=0;j<m;j++)
        {
            scanf("%d",&a[i][j]);
        }
     }
     int x;
     int flag=0;
     scanf("%d",&x);
     for(i=0;i<n;i++)
     {
        for(j=0;j<m;j++)
        {
            if(a[i][j]==x)
            {
                flag=1;
            }
            else
            {
                continue;
            }
        }
     }
     if(flag==0)
     {
        printf("will take number");
     }
     else if(flag==1)
     {
        printf("will not take number");
     }
    return 0;
}