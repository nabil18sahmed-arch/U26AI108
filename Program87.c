#include <stdio.h>
#include <string.h>
// PROGRAM TO FIND LENGTH, COPY, CONCATINATE, COMPARE, REVERSE OF STRING USING PRE-DEFINED FUNCTION.
int main() {
    char str[100], str1[100], str2[100], str3[100], str4[100];
    int length;

    printf("enter the string\n");
    gets(str);

    
    length = strlen(str);
    printf("the length of string is : %d\n", length);

    
    strcpy(str1, str);
    printf("the copy of string is : \n");
    puts(str1);

    
    printf("enter the string 2 and 3\n");
    gets(str2);
    gets(str3);
    strcat(str2, str3);
    puts(str2);

    
    int i = strcmp(str2, str3);
    if (i == 0) {
        printf("the strings are same\n");
    } else {
        printf("the strings are different\n");
    }

    
    printf("reverse of string is : \n");
    strrev(str);
    strcpy(str4, str);
    puts(str4);

    return 0;
}
