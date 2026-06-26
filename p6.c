#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    printf("Value of a:%d",a);
    printf(" Address Before increment:%d",p);

    p++;

    printf(" Address After increment:%d",p);

    return 0;
}