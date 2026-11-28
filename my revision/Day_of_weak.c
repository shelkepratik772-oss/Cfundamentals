#include <stdio.h>
int main(){
    int day;
    printf("enter a number for day \n");
    scanf(" %d", &day);
    switch( day ){
        case 1:
        printf("It\'s sunday");
        break;
        case 2:
        printf("It\'s monday");
        break;
        case 3:
        printf("IT\'s tuesday");
        break;
        case 4:
        printf("It\'s wednesday");
        break;
        case 5:
        printf("It\'s thrusday");
        break;
        case 6:
        printf("It\'s friday");
        break;
        case 7:
        printf("It\'s saturday");
        break;
        default:
        printf("enter a valid day number");
        break;
    }
}