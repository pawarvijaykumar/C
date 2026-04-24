//----------gets()----->gets() is used to read a string (including spaces) from the user.
//unsef function  
#include <stdio.h>

int main(){
    char name[50];
    printf("Enter your name:");
    gets(name);

    printf("Your name is: %s",name);
    return 0;
}