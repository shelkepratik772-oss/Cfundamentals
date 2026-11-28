#include <stdio.h>
int main()
{
    printf("enter your percentage ");
    float per;
    scanf(" %f", &per);
    char grade;
    if (per >= 90)
    {
        grade = 'A';
    }
    else if (per >= 80)
    {
        grade = 'B';
    }
    else if (per >= 70)
    {
        grade = 'C';
    }
    else if (per >= 60)
    {
        grade = 'D';
    }
    else if (per < 60)
    {
        grade = 'F';
    }
    switch (grade)
    {
    case 'A':
        printf("EXCELENT!!");
        break;
    case 'B':
        printf("VERY GOOD");
        break;
    case 'C':
        printf("Good");
        break;
    case 'D':
        printf("improve");
        break;
    }
    return 0;
}