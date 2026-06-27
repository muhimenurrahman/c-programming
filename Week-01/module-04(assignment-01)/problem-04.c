#include<stdio.h>
int main()
{
   int N,i;
   scanf("%d",&N);
   if((21<=N)&&(N<=1000))
   {
    for(i=1;i<=N;i=i+1)
    {
        if((i%3==0)&&(i%7==0))
        {
            printf("%d\n",i);
        }
        else
        {

        }
    }
   }
   else
   {
    
   }
    return 0;
}