#include <stdio.h>
#include <math.h>
int main(){
     float x=90;
     //x= sqrt(x);      //for square root of x
     // x= pow(x, 3);   //for x= x to the power 3
     //x=round(x);      //for round of x only decimal
     //x=ceil(x);       //for round of to the NEAREST + 1 NU only for decimal
     //x=floor(x);      //for round of to  the NEAREST - 1 NU only for decimal
     //x= abs(x);       // distance of negative from zero
     // x=log(x);       // use log with float for decikmal answers
     //x=sin(X);        // sin(radian) and same for cos and tan
     //x=cos(x);
     x=tan(x);
     printf("%f",x);

    return 0;
}