#include<stdio.h>
int x=100;
void fun(void)
{
    int s=100;
    printf("fun er s er addres - %p\n",&s);
    printf("fun er x er addres - %p\n",&x);
}
int main()      
{
    int s=100;
    printf("main er s er addres - %p\n",&s);
    printf("main er x er addres - %p\n",&x);
    fun();
    return 0;
}