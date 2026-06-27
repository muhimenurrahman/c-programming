#include<stdio.h>
int main()
{
     int N;
     scanf("%d",&N);
     long long int a[N];
     for(int i=0;i<N;i++)
     {
        scanf("%lld",&a[i]);      
     }

     long long int x;
     int ans=-1;
     scanf("%lld",&x);
     for(int i=0;i<N;i++)
     {
        if(x==(a[i]))
        {
        ans = i;
        break;
        }
 
     }
     printf("%d",ans);
    return 0;
}