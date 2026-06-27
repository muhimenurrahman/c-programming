#include<stdio.h>
int main()
{
int a,b;
float f;
char c;
//scanf("%d %f",&a,&f);
//printf("%d %0.5f",a,f);
scanf("%d%c %f%c",&a,&c,&f,&c);
printf("%d%c %0.2f%c",a,c,f,c);

return 0;
}