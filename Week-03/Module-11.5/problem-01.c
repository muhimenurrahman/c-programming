#include<stdio.h>
int main()
{
     char a[100],b[100];
     scanf("%s\n",&a);
     scanf("%s\n",&b);
     int i;
     for(i=0;;i++)
     {
        if(a[i]<b[i])
        {
            printf("%s",a);
            break;
        }
        else if(a[i]>b[i])
        {
            printf("%s",b);
            break;
        }
        else if(a[i]==b[i])
        {
            if((a[i]=='\0')&&(b[i]=='\0'))
            {
                printf("%s",b);
                break;
            }
            else if(a[i]=='\0')
            {
                printf("%s",a);
                break;
            }
            else if(b[i]=='\0')
            {
              printf("%s",b);  
              break;
            }
            else
            {
                continue;
            }
        }
    }
    return 0;
}