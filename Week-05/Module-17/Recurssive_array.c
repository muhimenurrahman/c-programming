// #include<stdio.h>
// void fun(int ar[], int i)
// {
//     if(i==0)
//     {
//         return ;
//     }
//     printf("%d\n",ar[i-1]);
//     fun(ar,i-1);
// }
// int main()
// {
//     int ar[5]= {10,20,30,40,50};
//     fun(ar,5);
//     return 0;
// }
#include<stdio.h>
void fun(int ar[],int n,int i)
{
    if(i==n)
    {
        return ;
    }
    printf("%d\n",ar[i]);
    fun(ar,n,i+1);
}
int main()
{
     int n;
     scanf("%d",&n);
     int ar[n],i;
     for(i=0;i<n;i++)
     {
        scanf("%d",&ar[i]);
     }
     fun(ar,n,0);
    return 0;
}