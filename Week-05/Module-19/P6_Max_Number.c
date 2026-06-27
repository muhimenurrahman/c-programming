#include<stdio.h>
#include<limits.h>
int max_fun(int a[],int n,int i)
{
    if(i==n)
    {
        return INT_MIN;
    }
    int ans=max_fun(a,n,i+1);
    if(a[i]>ans)
    {
        ans=a[i];
        return ans;
    }
    else
    {
        return ans;
    }

}
int main()
{
     int n;
     scanf("%d",&n);
     int a[n];
     for(int i=0;i<n;i++)
     {
        scanf("%d",&a[i]);
     }
     int max_value=max_fun(a,n,0);
     printf("%d",max_value);
     return 0;
}