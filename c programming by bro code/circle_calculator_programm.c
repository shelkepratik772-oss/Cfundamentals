#include<stdio.h>
#include<math.h>
int main(){
    const double PI=3.14159;
    double radius, surfacearea, area, volume, circumference;
    char option;
    printf ("select \"A\" for circle and \"B\" for sphere ");
    scanf(" %c",&option);
    if(option=='A'){
        printf("welcomw to circle calculator\n");
        printf("\nEnter the radius:");
        scanf(" %lf",&radius);
        area=PI*pow(radius,2);
        printf("the area is:%.2lf units \n",area);
        circumference=2*PI*radius;
        printf("the circumference is:%.2lf units",circumference);
    }
    else if (option=='B'){
        printf("welcome to sphere calculator");
        printf("\nEnter the radius:");
        scanf(" %lf",&radius);
        surfacearea=4*PI*pow(radius, 2);
        printf("The surface area of the sphere will be:%.2lf\n",surfacearea);
        volume=(4.0/3.0)*PI*pow(radius, 3);
        printf("The volume of the sphere is: %.2lf",volume);
    }
    else {
        printf("enter a valide option");
    }
    return 0;
}