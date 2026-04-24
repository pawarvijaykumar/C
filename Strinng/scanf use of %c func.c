//STRING-----> ITS COLLECTION OF CHARACTER
//NULL CHARACTER--->ENDED OF THE STRING
#include<stdio.h>
int main(){
    char str[]={'a','b','c','d'};
    for(int i=0;i<3;i++)
    {
        printf("the character is %c \n",str[i]);//%c In C---> %c is a format specifier used with printf to print a single character.In your code:
        printf(" %c \n",str[i]);//output is---> abc    
    }  
    return 0;
}
        //printf("%s\n",&str) ;//output--->abcd
    /*scanf("%s",str);
    printf("%sstr);*/