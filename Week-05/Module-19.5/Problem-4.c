#include<stdio.h>
long long int main()
{
     long long int n,k;
     scanf("%lld %lld",&n,&k);
     long long int a[n],i,j;
     for(i=0;i<n;i++)
     {
        scanf("%lld",&a[i]);
     }
     for(i=0;i<n-1;i++)
     {
        for(j=i+1;j<n;j++)
        {
            if(a[i]<a[j])
            {
                long long int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
     }

     long long int sum=0;
     for(i=0;i<k;i++)
     {
        if(a[i]>0)
        {
         sum=sum+a[i];
        }
     }
     printf("%lld",sum);
    return 0;
}