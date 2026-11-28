#include <stdio.h>
int main()
{
    printf("Electricity bill calculator \n");
    float unit;
    printf("Enter the units consumed in this month : ");
    scanf(" %f",&unit);
    if(unit > 250){
        printf("your bill is %.2f ",unit *1.50);
    }
    else if (unit > 150 ){
        printf("your bill is %.2f",unit*1.2);
    }
    else if (unit>50){
        printf("your bill is %.2f",unit*0.75); 
   }
   else if (unit>0){
    printf("your bill is %.2f",unit*0.5);
   }
   printf("\nThe total billing amount is with 20%% gst = %.2f",(unit*0.2)+unit);
    return 0;
}