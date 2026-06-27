#include<stdio.h>
#include<string.h>
int main()
{
     char A[11],B[12];
     scanf("%s",A);
     scanf("%s",B);
     int sA=strlen(A);
     int sB=strlen(B);
     printf("%d %d\n",sA,sB);
     printf("%s%s\n",A,B);
     int temp;
     temp=A[0];
     A[0]=B[0];
     B[0]=temp;
     printf("%s %s",A,B);
    return 0;
}