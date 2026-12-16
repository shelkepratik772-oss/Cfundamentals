#include<stdio.h>
int main (){
    int choise=0;
    float fahrenheit=0.0f, celsius=0.0f;
    printf("Welcome to temperature conversion");
    printf("1. Celsius to fagrenheit \n2. farenheit to Celsis");
    printf("Choose an option \'1 \' or \'2\': ");
    scanf(" %d",&choise);
    if(choise==1){
        printf("Enter your temperature in celsious: ");
        scanf(" %f",& celsius);        
        fahrenheit=(celsius*9.0/5.0)+32;
        printf("%.2f celsius is equal to %.2f in fahrenheit ",celsius,fahrenheit);
    }
    else if(choise==2){
        printf("Enter your temperture in fahrenheit");
        scanf(" %f",& fahrenheit);
        celsius=(fahrenheit-32.0)*5.0/9.0;
        printf("%f fahrenheit is elqual to %f celsius",fahrenheit,celsius);
    }
    else{
        printf("Enter a valid conversion");
    }
}