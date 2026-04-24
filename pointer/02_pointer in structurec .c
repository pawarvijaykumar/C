#include<stdio.h>
struct employee
{
    int code;
    float salaey;
    char name[234];
};
int main(){
    struct employee e1;
    e1.code=323;
    struct employee *ptr;
    printf("enre the e1. code\n");
    //scanf("%d",&e1.code);
    printf("%d",e1.code);
    //arr[2].code=223;

    //arr[43].code=334;
    return 0;
}

