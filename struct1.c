#include<stdio.h>
struct product
{
    int pid;
    char pname[20];
    int pprice;
    int pqty;
};

int main()
{
    struct product p;
    float bill;

    printf("Enetr the product id:");
    scanf("%d",&p.pid);

    printf("Enetr the product name:");
    scanf("%s",&p.pname);

    printf("Enetr the product price:");
    scanf("%d",&p.pprice);

    printf("Enetr the product quantity:");
    scanf("%d",&p.pqty);

    bill = p.pprice * p.pqty;

    printf("id:%d\n, Name:%s\n, price:%d\n, quantity:%d\n,bill:%f", p.pid, p.pname,p.pprice,p.pqty,bill);
    return 0;
    
}
