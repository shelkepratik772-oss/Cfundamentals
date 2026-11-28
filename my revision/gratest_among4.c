#include <stdio.h>
int main(){
    float a,b,c,d;
    printf("enter 4 number"); 
    scanf(" %f %f %f %f", &a, &b, &c, &d);
    if(a>b && a>c && a>d){
        printf("The largest among 4 is: %f",a);
    }
    else if(b>a && b>c && b>d){
        printf("The largest among 4 is: %f",b);
    }
    else if (c>a && c>b && c>d){
        printf("The largest among 4 is: %f",c);
    }
    else {
        printf("The largest among 4 is: %f",d);
    }
    return 0;
}