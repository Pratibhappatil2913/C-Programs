#include<stdio.h>
#define PI 3.14
int main()
{
    int r;
    float area;
    printf("Enter the r:\n");
    scanf("%d",&r);

    area = PI * r * r;
    printf("Area of circle:%f",area);
    return 0;
}