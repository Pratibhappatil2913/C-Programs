#include<stdio.h>
void sort( int *p)
{
    int i,j,temp;
    for(i=0; i<5; i++)
    {
        for(j=i+1;j<5;j++)
        {
            if(*(p+i)>*(p+j))
            {
                temp = *(p+i);
                *(p+i) = *(p+j);
                *(p+j) = temp;
            }
        }
    }
    printf("The sorted elements are\n");
    for(i=0; i<5; i++)
    {
        printf("%d\t",*p);
        p++;
    }
}
int main()
{
    int a[5], i;
    int *p=a;
    printf("Enter the array elements:\n");
    for(i=0; i<5; i++)
    {
        scanf("%d",p);
        p++;
    }
    sort(a);
    return 0;
}