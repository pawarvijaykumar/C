#include <stdio.h>

int main()
{
    char s1[20] = "Hello";
    char s2[10] = "Hello";
    char s3[10] = "World";

    if (str_compare(s1, s2))
        printf("Strings are Equal\n");
    else
        printf("Strings are Not Equal\n");

    str_concat(s1, s3);
    printf("After Concatenation: %s\n", s1);

    str_reverse(s1);
    printf("After Reversing: %s\n", s1);

    return 0;
}
