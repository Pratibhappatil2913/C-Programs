// #include<stdio.h>
// void display (int *p)
// {
//     printf("Number is :%d",*p);
// }
// int main()
// {
//     int n;
//     int *p=&n;
//     printf("Enter the number: ");
//     scanf("%d",&n);

//     display(&n);
//     return 0;
// }



//cube of number using pointer to function
#include<stdio.h>
void cube(int *p);
void cube(int *p)
{
    int c;
    c=(*p) * (*p) * (*p);
    printf("Cube of number is :%d",c);
}
int main()
{
    int n;
    int *p=&n;
    printf("Enter the number:");
    scanf("%d",&n);

    cube(&n);
    return 0;
}