//=========sctcpy=====
//this function are used to conten of second string into first string passed to it
#include<stdio.h>
int main(){
    
    char str[]="vijay";
    char target[0];//me [3] input given then give outout ay and also [0] then vijay
    strcpy(target,str);
    printf("%s %s\n",str,target);
    return 0;
}