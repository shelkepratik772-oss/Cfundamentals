#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, d, root1, root2;
    printf("welcome to root calculator \n");
    printf("The format of root calculation is as ax^2+bx+c=0 \n");
    printf("enter your first variabe a: \n");
    scanf(" %f", &a);
    printf("Enter your second variable b: \n");
    scanf(" %f", &b);
    printf("Enter your constant c: \n");
    scanf(" %f", &c);
    d = b * b - (4 * a * c);
    if (d > 0)
    {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);
        printf("The roots are %.2f ,%.2f", root1, root2);
    }
    else if (d == 0)
    {
        root1 = root2 = (-b) / (2 * a);
        printf("The roots are %f ,%f", root1, root2);
    }
    else
    {
        printf("roots are imaginery");
    }
    return 0;
}