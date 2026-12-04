#include <stdio.h>
#include <string.h>
//PROGRAM TO CHECK WHETHER A GIVEN STRING IS PALINDROME OR NOT.
int main(void) {
    char str[100], rstr[100];
    int i, j = 0;

    printf("Enter the string : ");
    if (scanf(" %99[^\n]", str) != 1) {
        return 1;
    }

    i = strlen(str) - 1;
    printf("Reverse string: ");
    while (i >= 0) {
        rstr[j] = str[i];
        printf("%c", rstr[j]);
        i--;
        j++;
    }
    rstr[j] = '\0';

    if (strcmp(str, rstr) == 0) {
        printf("\nThe string is palindrome\n");
    } else {
        printf("\nThe string is not a palindrome\n");
    }

    return 0;
}   