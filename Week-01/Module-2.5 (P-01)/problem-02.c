#include<stdio.h>
int main()
{
   int a,b,sum,substract,multiply;
   float divide;
   scanf("%d %d",&a,&b);
   sum=a+b;
   substract=a-b;
   multiply=a*b;
   divide=a*1.0/b;
   printf("%d + %d = %d\n",a,b,sum);
   printf("%d - %d = %d\n",a,b,substract);
   printf("%d * %d = %d\n",a,b,multiply);
   printf("%d / %d = %0.2f\n",a,b,divide);
   return 0;

}