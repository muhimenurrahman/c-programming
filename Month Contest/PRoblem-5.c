#include<stdio.h>
int main()
{
     int t,i,j;
     scanf("%d",&t);
     for(j=1;j<=t;j++)
     {
        int n;
     scanf("%d",&n);
     int a[n];
     for(i=0;i<n;i++)
     {
        scanf("%d",&a[i]);
     }
     int x;
     int flag=0;
     scanf("%d",&x);
     for(i=0;i<n;i++)
     {
        if(a[i]==x)
        {
            flag=1;
            printf("Case %d: %d\n",j,i+1);
            break;
        }
     }
     if(flag==0)
     {
        printf("Case %d: Not Found\n",j);
     }
     }
    return 0;
}