#include <stdio.h> 
int main (){
    int age = 23;
    float price = 23.33;
    double pi = 3.1415988331;
    char currency[] = "₹";
    char name[] = "pratik";

    printf("%d\n",age);
    printf("%f\n",price);
    printf("%lf\n",pi);
    printf("%s\n",currency);
    printf("%s\n",name);
     printf("\n");
//width 
    int num1=1;
    int num2=10;
    int num3=100;

    printf("%3d\n",num1);    //minimum 3 values are displayed
    printf("%3d\n",num2);
    printf("%3d\n",num3);
    printf("\n");

    printf("%-4d\n",num1); // addind - gives left alline (left justified)
    printf("%-4d\n",num2);
    printf("%-4d\n",num3);
     printf("\n");
    
    printf("%04d\n",num1);// leading zeroes
    printf("%04d\n",num2);
    printf("%04d\n",num3);
    printf("\n");

    int num4=-100;
   printf("%+d\n",num1); // adds sign to numbers
   printf("%+d\n",num2);
   printf("%+d\n",num3);
   printf("%+d\n",num4);
   printf("\n");
   

   // precision 
   float price1 = 19.99;
   float price2 = 1.500;
   float price3 = -100;

    printf("%.2f\n",price1);// num displayed after decimal  
    printf("%09.2f\n",price1);// precision with width 
    printf("%+09.2f\n",price1);
}