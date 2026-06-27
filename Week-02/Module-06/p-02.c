#include<stdio.h>
int main()
{
     int N,i,a,positive=0,negative=0,even=0,odd=0;
     scanf("%d",&N);
     for(i=1;i<=N;i++)
     {
        scanf("%d",&a);
        if(a>0)
        {
            positive=positive+1;
        }
        if(a<0)
        {
            negative=negative+1;
        }
        if(a%2==0)
        {
            even=even+1;
        }
        if(a%2!=0)
        {
            odd=odd+1;
        }
     }

     printf("Even: %d\n",even);
     printf("Odd: %d\n",odd);
     printf("Positive: %d\n",positive);
     printf("Negative: %d\n",negative);
    return 0;
}