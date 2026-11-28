#include <stdio.h>
int main (){
    int yr;
    printf("enter a year\n");
    scanf(" %d",&yr);
    if(yr%100 == 0){
        if(yr%400 ==0){
        printf("it is a leap year\n");
        }
    
         else{
         printf("its not a leap year\n");
        }
    }
    else{
        printf("not a leap year");
    }
    return 0;
}