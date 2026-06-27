#include<stdio.h>
long long int fact(int n,int i)
{
    if(i>n)
    {
        return 1;
    }
    long long int ans = fact(n,i+1);
    return ans*i;
    
}
int main()
{
     int n;
     scanf("%d",&n);
     long long int ans = fact(n,1);
     printf("%lld",ans);
    return 0;
}