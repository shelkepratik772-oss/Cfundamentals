#include <stdio.h>
int main (){
    float a, b;
    printf("enter first no:");
    scanf(" %f", &a);
    printf("enter second no:");
    scanf(" %f", &b);
    char op;
    printf("enter a operator (+,-,*,/,%%)");
    scanf(" %c", &op);
    switch( op )
    {
        case '+' :
          printf("The sum is: %f",a+b);
        break;

        case '-' :
         printf("The substraction is: %f",a-b);
        break;
        
        case '*' :
          printf("The product is: %f",a*b);
        break;

        case '/' :
         if(a == 0 || b==0){
              printf("devision by zero is not possible\n");
          }
          else{
             printf("The devision is: %f",a/b);
          }
        break;

        case '%' :
         if(a == 0 || b==0){
             printf("devision by zero is not possible\n");
         }
         else{
            int c = (int)a % (int)b;   
            printf("The modulus is: %d",c);
         }
        break;
        default:
        printf("invalid operator");
        break;
    }
    
    return 0;
}