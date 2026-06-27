#include<stdio.h>
void fun(int *p)
{
    *p=500;
}
int main()
{
     int x=10;
     printf("x er ager value - %d\n",x);
     fun(&x);
     printf("x er chaged value - %d",x);
    return 0;
}