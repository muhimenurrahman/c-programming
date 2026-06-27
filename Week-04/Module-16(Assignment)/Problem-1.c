#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int i,j;
    int s=n-1,k=1;
    for(i=1;i<=(2*n-1);i++)
    {
        for(j=1;j<=s;j++)
        {
            printf(" ");
        }
        for(j=1;j<=k;j++)
        {
            printf("%d",j);
        }
        if(i<n)
        {
          s--;
          k=k+2;
        }
        else
        {
            s++;
            k=k-2;
        }
        printf("\n");
    }
    return 0;
}