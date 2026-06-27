#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int a[n];
     int i,j;
     for(i=0;i<n;i++)
     {
        scanf("%d",&a[i]);
     }
     int x;
     int flag=0;
     scanf("%d",&x);
     for(i=0;i<n-1;i++)
     {
        for(j=i+1;j<n;j++)
        {
            if(a[i]+a[j]==x)
            {
                flag=1;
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