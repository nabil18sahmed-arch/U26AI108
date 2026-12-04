#include<stdio.h>
int main()
{
    // PROGRAM TO COUNT LOWER CASE,UPPER CASE LETTER,DIGITS,SPECIAL SYMBOLS IN A GIVEN LINE OF TEXT.
  
    char str[100] ;
    int lc=0 , uc=0 , dc=0 ,sc=0;

    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);
    for (int i = 0; str[i] != '\0'; i++) 
    {
        if  (str[i] >= 'a' && str[i] <= 'z') {
            lc++;
        }

        else if (str[i] >= 'A' && str[i] <= 'Z') {
            uc++;
        }

        else if (str[i] >= '0' && str[i] <= '9') {
            dc++;
        }

        else  {
            sc++;
        }

    }

    printf("Lowecase count : %d", lc );
    printf("\nUppercase count : %d", uc ); 
    printf("\nDigits count : %d", dc );
    printf("\nSymbols count : %d", sc );
    return 0;

}