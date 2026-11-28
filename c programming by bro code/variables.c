#include <stdio.h>
int main()
{
    // variable = A reusable conatainer for a value.
    //             behaves as if it were the value it contains
    int age = 25;
    int year = 2026;
    int quantity = 1;
    float gpa = 2.5;
    float price = 19.89;
    float temp = 25.36;
    double pi = 3.141999999994533;

    printf("you are %d years old\n", age); 
    printf("the year is %d\n", year);
    printf("you have ordered %d items\n", quantity);
    printf("yiur gpa is %.1f\n ", gpa);
    printf("the price is %.2f$ \n", price);
    printf("the temperature is %.2f degrees\n", temp);
    printf("THe value of pi is: %lf", pi);

    return 0;
}