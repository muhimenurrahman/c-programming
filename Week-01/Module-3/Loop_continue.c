#include<stdio.h>
int main()
{
  int i;
  for(i=1;i<=9;i=i+1)
  {
     printf("%d\n",i);
     if(i==5)
      {
        continue;
      }
     
     

  }
  return 0;
// I need to put the continue before print. If i put continue after i==5 it'll not work.

}