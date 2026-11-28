#include <stdio.h>
#include <string.h>
int main (){
    int age;
    float gpa=0.0f;
    char grade='\0';  // \0 is null terminator
    char name[30]="";  // string doesnot have null terminator

    printf("enter your age: \n");
    scanf(" %d",& age);

    printf("entr your gpa:\n");
    scanf(" %f",&gpa);

    printf("enter your grade:\n");
    scanf(" %c",&grade);

    getchar(); // get char is used to clear \n memory buffer
    printf("enter your name:\n");
   // scanf(" %s",&name); scanf stop reading after any blank space
   fgets(name, 30, stdin);
   name[strlen(name) -1 ]='\0';//doesnot create \n buffer in memory 

    printf("%d\n",age);
    printf("%f\n",gpa);
    printf("%c\n",grade);
    printf("%s\n",name);    
    return 0;
}