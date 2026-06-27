#include<stdio.h>
int main()
{
     double x=10.2;
     printf("previous x value = %0.2lf\n",x);
     double *ptr=&x;
     double *ptr2 = ptr;
     *ptr2=5.2;
     printf("x er value = %0.2lf\n",x);
     printf("x er value(ptr diye) = %0.2lf\n",*ptr);
     printf("x er address =  %p\n",&x);
     printf("ptr er value = %p\n",ptr);
     printf("ptr er address = %p\n",&ptr);
     printf("ptr2 er value = %p\n",ptr2);
     printf("ptr2 er address = %p\n",&ptr2);
     printf("ptr er (inspite of double) size = %d\n",sizeof(ptr));
     printf("ptr2 er (inspite of double) size = %d\n",sizeof(ptr2));
    return 0;
}