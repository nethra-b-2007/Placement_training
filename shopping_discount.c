#include<stdio.h>
int main() {
    float price,discount,final_price;
    scanf("%f",&price);
    if(price<1000)
    {
       discount = 0;
        printf("no discount\n");
        printf("discount amount: %.2f\n", discount);
    }
    else if(price>=1000 &&price<=49999)
    {
        printf("Discount:5%% \n");
        discount =price*5/100;
        printf("discount amount: %.2f\n", discount);
    }
    else if(price>=50000 && price<=99999)
    {
        printf("Discount: 10%% \n ");
        discount=price*10/100;
        printf("discount amount: %.2f\n", discount);
    }
    else
    {
        printf("discount: 20%% \n");
        discount=price*20/100;
        printf("discount amount: %.2f\n", discount);
    }
    final_price=price-discount;
    printf("final amount: %.2f\n",final_price);
}