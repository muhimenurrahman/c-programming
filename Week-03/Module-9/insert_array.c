#include<stdio.h>
int main()
{
     int n;
     scanf("%d",&n);
     int ar[n+1],i,val,pos;
     for(i=0;i<n;i++)
     {
        scanf("%d",&ar[i]);
     }
     scanf("%d %d",&val,&pos);
     for(i=n;i>=pos+1;i--)
     {
        ar[i]=ar[i-1];
     }
     ar[pos]=100;
     for(i=0;i<n+1;i++)
     {
        printf("%d ",ar[i]);
     }
    return 0;
}