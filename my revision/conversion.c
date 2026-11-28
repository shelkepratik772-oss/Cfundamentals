#include<stdio.h>
#include<string.h>
#include<math.h>
int main () {
    Printf("welcome to conversion\n");
    char conversion[50];
    printf("which conservition do you want\n");
    printf("temperature\'T\',length\'L\',weght\'w\',currency\'c\' \n");
    getchar();
    fgets(conversion, sizeof(conversion), stdin);
    conversion [strlen(conversion)-1]='\0';
}