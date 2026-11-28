#include<stdio.h>
#include<stdbool.h>
int main(){
    bool isstudent = true;
    if(isstudent){ // short form of isstudent == true just write variables name
        printf("you are a student\n");
    }
    else{
        printf("you are not a student\n");
    }
    return 0;
}