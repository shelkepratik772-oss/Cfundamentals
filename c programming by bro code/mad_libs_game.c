#include<string.h>
#include<stdio.h>
int main (){

char noun[50]="";
char verb[50]="";
char adjective1[50]="";
char adjective2[50]="";    
char adjective3[50]="";

printf("Enter an adjective ");
fgets(adjective1,sizeof(adjective1),stdin);
adjective1[sizeof(adjective1) -1 ]='\0';

printf("enter a noun ");
fgets(noun,sizeof(noun),stdin);
noun[sizeof(noun)-1]='\0';

printf("enter an adjective ");
fgets(adjective2,sizeof(adjective2),stdin);
adjective2[sizeof(adjective2)-1]='\0';

printf("enter a verb (ing) ");
fgets(verb,sizeof(noun),stdin);
verb[sizeof(noun)-1]='\0';

printf("enter a adjective ");
fgets(adjective3,sizeof(noun),stdin);
adjective3[sizeof(noun)-1]='\0';

printf("%s\n", noun);
printf("%S\n", verb);
printf("%S\n", adjective1);
printf("%S\n", adjective2);
printf("%S\n", adjective3);
}