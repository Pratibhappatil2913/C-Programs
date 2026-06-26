// #include<stdio.h>
// #define AREA(r)(3.14*r*r)
// int main()
// {
//     int r;
//     printf("Enter the r:");
//     scanf("%d",&r);

//     printf("AREA is :%f",AREA(r));
//     return 0;
// }

// #include<stdio.h>
// #define CHEAK(n)(n%2==0)
// int main()
// {
//     int n;
//     printf("Enter the n:");
//     scanf("%d",&n);

//     if(CHEAK(n))
//         printf("Even");
//     else
//         printf("odd");

//     return 0;
// }


#include<stdio.h>
#define SUM(a,b) (a+b)
int main()
{
    int a,b;
    printf("Enter the a and b");
    scanf("%d%d",&a,&b);

    printf("Sum is:%d",SUM(a,b));
    return 0;
}