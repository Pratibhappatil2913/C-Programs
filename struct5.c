#include<stdio.h>
struct product 
{
    int id;
    char name[20];
    float price;
    int qty;
};
int main()
{
    float bill;
    struct product p;
    printf("Enter the id:");
    scanf("%d",&p.id);

    printf("Enter the name:");
    scanf("%s",&p.name);

    printf("Enter the price:");
    scanf("%f",&p.price);

    printf("Enter the quntity:");
    scanf("%d",&p.qty);

    bill = p.price * p.qty;

    printf("Product details\n");
    printf("Id:%d\n Name:%s\n Price:%f\n quantity:%d\n Bill:%f",p.id,p.name,p.price,p.qty,bill);
    return 0;
}