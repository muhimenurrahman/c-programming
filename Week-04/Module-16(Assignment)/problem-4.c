//Return+Parameter
#include<stdio.h>
int sum(int a,int b)
{
    int sum=a+b;
    return sum;
}
int main()
{
    int add;
    add=sum(50,60);
    printf("%d",add);
    return 0;
}//Ans is 110


//Return + No Parameter
#include<stdio.h>
float minus()
{
    float a=50.5,b=60.12;
    float biyog= a-b;
    return biyog;
}
int main()
{
    float sub;
    sub=minus();
    printf("%0.2f",sub);
    return 0;
}//Ans is -9.62


//NO Return + Parameter
#include<stdio.h>
void mul(double x,double y)
{
    double s=x*y;
    printf("%lf",s);
}
int main()
{
    double a,b;
     scanf("%lf %lf",&a,&b);
     mul(a,b);
    return 0;
}


//NO Return + No Parameter
#include<stdio.h>
void dev(void)
{
    float a,b;
    scanf("%f %f",&a,&b);
    float d=a/b;
    printf("%f",d);
}
int main()
{
    dev();
    return 0;
}