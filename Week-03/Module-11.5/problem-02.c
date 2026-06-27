#include<stdio.h>
int main()
{
     int n,i;
     scanf("%d\n",&n);
     char a[n+1];
     for(i=0;i<n;i++)
     {
        scanf("%c",&a[i]);
     }
     int sum=0;
     for(i=0;i<n;i++)
     {
        sum=sum+a[i]-'0';
     }
     printf("%d",sum);
   return 0;
}