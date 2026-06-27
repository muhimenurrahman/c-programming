#include<stdio.h>
int main()
{
     int i,n;
     scanf("%d",&n);
     if(n>=2)
     {
      for(i=1;i<=n;i=i+1)
      {
         if(i%2==0)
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
      printf("%d",-1);
     }
    return 0;
}
