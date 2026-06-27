#include<stdio.h>
int main()
{
     int p,q;
     scanf("%d %d",&p,&q);
     int a1[p],a2[q];
     for(int i=0;i<p;i++)
     {
        scanf("%d",&a1[i]);
     }
     for(int i=0;i<q;i++)
     {
        scanf("%d",&a2[i]);
     }
     int n=p+q;
     int ans[n];
     for(int i=0;i<p;i++)
     {
        ans[i]=a1[i];
     }
     for(int i=0;i<q;i++)
     {
        ans[i+p]=a2[i];
     }
     for(int i=0;i<n;i++)
     {
        printf("%d ",ans[i]);
     }
    return 0;
}