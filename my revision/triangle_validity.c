#include <stdio.h>
int main (){
    printf("enter the 1st sides of triangle\n");
    float a,b,c;
    scanf(" %f",&b);
    printf("enter the 2nd sides of triangle\n");
    scanf(" %f",&c);
    printf("enter the 3rd sides of triangle\n");
    scanf(" %f",&a);
    if ((a+b)>c && (b+c)>a && (a+c)>b){
        if(a==b && b==c){
            printf("it is a equilateral triangle \n");
        }
        else if (a==b || b==c || a==c){
            printf("it is an isosceles triangle \n");
        }
        else {
            printf("it is a scalene triangle");
        }
    }
    else{
        printf ("enter valid sides");
    }
    return 0;
}