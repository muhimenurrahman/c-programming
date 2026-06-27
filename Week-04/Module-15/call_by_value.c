#include<stdio.h>
void fun(int x)
{
    x=100;
    printf("fun x er value - %d\n",x);
    printf("fun x er address - %p\n",&x);
}
int main()
{
    int x=50;
    fun(x);
    printf("main x er value - %d\n",x);
    printf("main x er address - %p\n",&x);
}