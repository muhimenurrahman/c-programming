#include<stdio.h>
int main()
{
  int a,b;
  int sum,multi,sub,div,remainder;
  scanf("%d %d",&a,&b);
  sum=a+b;
  sub=a-b;
  multi=a*b;
  div=a*1.0/b;
  remainder=a%b;
  printf("%d\n",sum);
  printf("%d\n",sub);
  printf("%d\n",multi);
  printf("%d\n",div);
  printf("%d\n",remainder);
  return 0;

}