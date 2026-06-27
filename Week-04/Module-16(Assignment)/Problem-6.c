#include<stdio.h>
void fun(int *ptr)
{
    *ptr=10;
}
int main()
{
    int x=50;
    printf(" x er ager value %d\n",x);
    fun(&x);
    printf("x er changed value %d\n",x);
    return 0;
}