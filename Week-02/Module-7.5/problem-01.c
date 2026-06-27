#include<stdio.h>
int main()
{
     int N;
     scanf("%d",&N);
     long long int a[N],sum;
     sum=0;
     for(int i=0;i<N;i++)
     {
        scanf("%lld",&a[i]);
        
        sum=sum+a[i];
     }
     if(sum<0)
     {
        sum=-1*sum;
     }
     else
     {
        sum=sum;
     }
     printf("%lld",sum);
    return 0;
}