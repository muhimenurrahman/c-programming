#include<stdio.h>
int main()
{
     int i,N;
     int mul=1;
     scanf("%d",&N);
     for(i=1;i<=12;i++)
     {
        mul=N*i;
        printf("%d * %d = %d\n",N,i,mul);
     }
    return 0;
}