#include<stdio.h>
struct product
{
    int id;
    char name[20];
    float price;
};
int main()
{
    struct product p;
    printf("Enter the Id:");
    scanf("%d",&p.id);

    printf("Enter the name:");
    scanf("%s",&p.name);

    printf("Enter the price:");
    scanf("%f",&p.price);

    printf("product details:\n");
    printf("id:%d\n Name:%s\n price:%f",p.id,p.name,p.price);

    return 0;
}
