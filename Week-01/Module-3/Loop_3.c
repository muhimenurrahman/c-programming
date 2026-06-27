#include<stdio.h>
int main()
{
  int n,i,sum;
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
    sum=sum+i;
  }
  printf("%d",sum);
  return 0;
}
//When input is too big we will use Long long int where %d will be replaced by %lld