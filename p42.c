// #include<stdio.h>
// int main(int argc,char *argv[])
// {
//     int i;
//     printf("Number of arguments:%d\n",argc);

//     printf("Name of the program is:%s\n",argv[0]);
//     for(i=1;i<argc;i++)
//     printf("Arguments at %d:%s\n",i,argv[i]);
//     return 0;
// }


// #include<stdio.h>
// #include<stdlib.h>
// int main(int argc,char *argv[])
// {
//     int i, sum=0;
//     printf("Number of arguments:%d\n",argc);
    
//     for(i=0; i<argc; i++)
//     {
//     sum = sum + atoi(argv[i]);
//     }
//     printf("The sum is %d",sum);
//     return 0;
// }

#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
    int l, b, i;
    float area;
    printf("Number of arguments:%d\n",argc);

    l = atoi(argv[1]);
    b = atoi(argv[2]);
    for(i=0; i<argc; i++)
    {
        area= l*b;
    }
    printf("Area is %f",area);
    return 0;
}