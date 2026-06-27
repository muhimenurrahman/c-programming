#include<stdio.h>
#include<stdlib.h>
int main()
{
     int a,b;
     scanf("%d %d",&a,&b);
     int ans = abs(a-b);
     if((a==0)&&(b==0))
     {
        printf("NO"); 
     }
     else if((ans<=1)&&(ans>=0))
     {
        printf("YES");
     }
     else
     {
        printf("NO");
     }
    return 0;
}