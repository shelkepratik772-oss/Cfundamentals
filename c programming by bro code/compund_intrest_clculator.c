#include<stdio.h>
#include<math.h>
int main(){
    double principal;
    double rate;
    int years;
    int timescompound;
    double total;
    
    printf("compound intrest calculator\n");
    printf("enter your principal:");
    scanf(" %lf",&principal);
    printf("enter you intrest rate:");
    scanf(" %lf",&rate);
    rate=rate/100;
    printf("enter the duration in years:");
    scanf(" %d",&years);
    printf("enter no times compounded per year:");
    scanf(" %d",&timescompound);
    total=principal*pow((1+(rate/timescompound)), timescompound*years);
    printf("after %d years,your total will:₹%.2lf",years,total);

    return 0;
}