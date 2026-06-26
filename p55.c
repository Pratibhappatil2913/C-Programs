#include<stdio.h>
struct product{
    int id;
    char name[20];
    float price;
    int qty;
};
int main()
{
    struct product p;
    float bill;

    printf("Enter the id:");
    scanf("%d",&p.id);

    printf("Enter the name:");
    scanf("%s",&p.name);

    printf("Enter the price:");
    scanf("%f",&p.price);

    printf("Enter the quantity:");
    scanf("%d",&p.qty);

    bill = p.price * p.qty;

    printf("PRODUCT INFORMATION\n");

    printf("Id:%d\n Name:%s\n price:%f\n quantity:%d\n bill:%f",p.id, p.name,
    p.price, p.qty, bill);
}