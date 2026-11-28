#include<stdio.h>
#include<string.h>
int main (){
    char item[50]="";
    float price=0.0f;
    int quantity=0;
    char currency[]= "₹";
    float total=0.0f;

    printf("welcom to billing \n");

    printf("what do you want to buy: ");
    fgets( item,sizeof(item),stdin);
    item[strlen(item) -1]='\0';

    printf("what is the price of each item: ");
    scanf(" %f",&price);
    printf("how many items do you want to by:");
    scanf(" %d",&quantity);
    total = price*quantity;
    printf("\nyou have bought %d %s\n",quantity,item);
    printf("your total bill is: %s%.2f",currency,total);
    return 0;
}