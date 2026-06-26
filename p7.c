#include<stdio.h>
int main()
{
   int arr[3] = {10, 20 ,300};
    // int *p = &arr[2];
    int *p=arr;

    printf("\n value of arr[2]:%d",*p);
    // printf("\n value of arr[1]:%d",*(p+1));

    return 0;
}