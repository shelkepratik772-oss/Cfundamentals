#include<stdio.h>
int main (){
    int age=0;
    printf("enter your age: ");
    scanf(" %d",&age);

    if(age>=18 && age<=69){
        printf("you are an adult\n");
    }
    else if(age<0){
        printf("enter a valide age \n");
    }
    else if(age==0){
        printf("you are a new born\n");
    }
    else if(age>=70){
        printf("you are old\n");
    }
    else{
        printf("you are a child\n");
    }
    return 0;
}