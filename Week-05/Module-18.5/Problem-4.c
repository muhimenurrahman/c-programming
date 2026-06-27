#include<stdio.h>
void fun(int ar[],int n)
{
    int i=n;
    if((n-1)%2==0)
    {
        if(i<0){return ;}
        printf("%d ",ar[i-1]);
        fun(ar,i-2);
    }
    else if(n%2==0)
    {
        if(i<=0){return ;}
        printf("%d ",ar[i-2]);
        fun(ar,i-2);
    }
}
int main()
{
     int n;
     scanf("%d",&n);
     int ar[n],i;
     for(i=0;i<n;i++)
     {
        scanf("%d",&ar[i]);
     }
     fun(ar,n);
    return 0;
}
