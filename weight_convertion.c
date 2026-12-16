#include<stdio.h>
int main (){
    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("welcome to weight convertion\n");
    printf("1. kilograms to pounds \n2. Pound to kilograms");
    printf("Enter your choice \'1\' or \'2\'");
    scanf(" %d",&choice);
    if(choice==1){
        printf("enter your weight in kg:");
        scanf(" %f",&kilograms);
        pounds=kilograms*2.205;
        printf("your weight in pound is: %.2f",pounds);
    }
    if(choice==2){
        printf("enter your weight in pounds:");
        scanf( "%f",pounds);
        kilograms=pounds/2.5;
        printf("Your weight is kilograms is: %.2f",kilograms);
    }
    else{
        printf("Enter a valid choise!!");
    }
    return 0;
}