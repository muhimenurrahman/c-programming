#include<stdio.h>
long long int fun(long long int ar[],long long int n)
{
    long long int sum=0;
    for(long long int i=0;i<n;i++)
    {
        sum=sum+ar[i];
    }
    return sum;
}
int main()
{
     long long int n;
     scanf("%lld",&n);
     long long int ar[n],i;
     for(i=0;i<n;i++)
     {
        scanf("%lld",&ar[i]);
     }
     long long int ans =fun(ar,n);
     printf("%lld",ans);
    return 0;
}