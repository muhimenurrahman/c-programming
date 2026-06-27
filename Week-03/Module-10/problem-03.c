#include<stdio.h>
int main()
{
     char a[1000001];
     gets(a);
     int sum=0;
     for(int i=0;a[i]!='\0';i++)
     {
        sum=sum+a[i]-'0';
     }
     printf("%d",sum);
   return 0;
}