#include <stdio.h>
//WRITE A FUNCTION TO READ CHARACTER AND CHECK WHETHER IT IS VOWEL OR NOT
int checkVowel(char c) {
    if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || 
        c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    char ch;
    printf("Enter the character: ");
    scanf("%c", &ch);
    
    if (checkVowel(ch) == 1) {
        printf("Vowel\n");
    } else {
        printf("Not a Vowel\n");
    }
    return 0;
}