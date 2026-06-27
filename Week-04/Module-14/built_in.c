#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main()
{
     float a;
     scanf("%f",&a);
     int f= floor(a);
     int c= ceil(a);
     int r= round(a);
     float s= sqrt(a);
     printf("Floor - %d\n",f);
     printf("Ceil - %d\n",c);
     printf("Round - %d\n",r);
     printf("Sqrt - %f\n",s);
     float b;
     scanf("%f",&b);
     float p=pow(a,b);
     printf("a power b - %0.3f\n",p);
     float d;
     scanf("%f",&d);
     float ab= abs(d);
     printf("abs - %0.2f",ab);
    return 0;
}