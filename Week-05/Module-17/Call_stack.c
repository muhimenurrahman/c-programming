#include<stdio.h>
void world()
{
    printf("World er start\n");
    printf("World er end\n");
}
void hello()
{
    printf("Hello er start\n");
    printf("Hello er end\n");
    world();
}
int main()
{
    printf("Main er start\n");
    hello();
    return 0;
}