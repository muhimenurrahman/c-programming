#include<stdio.h>
int main ()
{
  int tk;
  scanf("%d",&tk);
  if (tk>=5000)
  {
    printf("I will go Cox's Bazar");
    if (tk>=10000)
    {
        printf(" and Will go Saintmartin");
    }
   else
    {
        printf(" and Will return");
    } 

  }
   
  else
  {
    printf(" Will not Go Anywhere");
  }
  return 0;


}