#include<stdio.h>
int main()
{
    int arr[5] = {1, 2, 3, 4, 5},i;
    int *p = arr;

    printf("The array elements are:\n");
    for(i=0; i<5; i++)
    {
        printf("Address:%p  value:%d\n",p,*p);
        p++;
    }
    return 0;
}