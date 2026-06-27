#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int i,a[n],x,v;
     for(i=0;i<n;i++)
     {
        scanf("%d",&a[i]);
     }
     scanf("%d %d",&x,&v);
     a[x]=v;
     for(i=n-1;i>=0;i--)
     {
        printf("%d ",a[i]);
     }
    return 0;
}