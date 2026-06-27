#include<stdio.h>
int main()
{
     int i,j,row,col;
     scanf("%d %d",&row,&col);
     int a[row][col];
     for(i=0;i<row;i++)
     {
        for(j=0;j<col;j++)
        {    
            scanf("%d",&a[i][j]);
        }
     }
     //exact row index;
    //  int r;
    //  scanf("%d",&r);
    //  for(i=0;i<col;i++)
    //  {
    //     printf("%d ",a[r][i]);
    //  }
    //exact column index
    //  int c;
    //  scanf("%d",&c);
    //  for(i=0;i<row;i++)
    //  {
    //     printf("%d\n",a[i][c]);
    //  }
     return 0;
}