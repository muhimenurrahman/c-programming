#include<stdio.h>
int main()
{
     int txt;
     scanf("%d",&txt);
     for(int i=1;i<=txt;i++)
     {
        int n,a;
      scanf("%d",&n);
      do
      {
        a=n%10;
        n=n/10;
             printf("%d ",a);

      }
      while(n!=0);
     printf("\n");

     }
    return 0;
}