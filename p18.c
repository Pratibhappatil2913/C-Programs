#include<stdio.h>
int main()
{
    int a[4][4], i, j;
    printf("Enter the matrix a:\n");
    for(i=0;i<4;i++)
    {
        for(j=0;j<4;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Transpose of matrix:\n");
    for(i=0; i<4; i++)
    {
        for(j=0;j<4;j++)
        {
            printf("%d\t",a[j][i]);
        }
        printf("\n");
    }
   return 0;
}