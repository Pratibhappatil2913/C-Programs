#include<stdio.h>
int main()
{
    int b=5;
    int *ptr ;
    ptr = &b;

    printf("value of b:%d\n",b);
    printf("address of b:%p\n",&b);
    printf("value at ptr:%p\n",ptr);
    printf("value at address:%d\n",*ptr);
    return 0;
}