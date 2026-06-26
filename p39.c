// #include<stdio.h>
// #define SQUARE(num) (num*num)
// #define num 4
// int main()
// {
//     printf("Square is:%d",SQUARE(num));
//     return 0;
// }


// #define CUBE(x)(x*x*x)
// #include<stdio.h>
// int main()
// {
//     int y;
//     printf("Enter the number :");
//     scanf("%d",&y);

//     printf("Cube is:%d",CUBE(y));
//     return 0;
// }


#include<stdio.h>
#define MAX(a,b)((a)>(b)? (a):(b))
int main()
{
    int a,b;
    printf("Enter the a and b");
    scanf("%d%d",&a,&b);
    // if(a>b)
    //  printf("a is largest");
    // else
    //     printf("b is largest");
    printf("Maximum number is :%d",MAX(a,b));
    return 0;
}
