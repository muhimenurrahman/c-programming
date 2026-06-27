#include<stdio.h>
int main()
{
     int i,j,a[3],b[3];
     for(i=0;i<3;i++)
     {
        scanf("%d",&a[i]);
     }
     for(i=0;i<3;i++)
     {
        b[i]=a[i];
     }
     for(i=0;i<3-1;i++)
     {
        for(j=1;j<3;j++)
        {
            if(a[i]>a[j])
            {
                int temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
     }
     for(i=0;i<3;i++)
     {
        printf("%d\n",a[i]);

     }
     printf("\n");
     for(i=0;i<3;i++)
     {
        printf("%d\n",b[i]);

     }
    return 0;
}