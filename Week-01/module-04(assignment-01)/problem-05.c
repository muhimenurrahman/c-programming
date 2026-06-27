#include<stdio.h>
int main()
{
    int N,punjabi,rem;
    scanf("%d",&N);
    punjabi=1000;
    if(N>1000)
    {
        printf("I will buy Punjabi\n");
        rem=N-punjabi;
        if(rem>=500)
        {
            printf("I will buy new shoes\n");
            printf("Alisa will buy new shoes");

        }
        else
        {

        }

    }

    else
    {
        printf("Bad luck!");
    }
}