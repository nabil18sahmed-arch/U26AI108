#include<stdio.h>
#include<string.h>
// WRITE A PROGRAM TO FIND LENGTH OF A GIVEN STRING INCLUDING AND EXCLUDING SPACES USING POINTERS.
int main()
{
    char str[100];
    int len1 =0 , len2=0 ;
    char *p;

    printf("Enter the string : ");
    gets(str);

    p=str;

    while(*p!='\0')
    {
        len1++;
        if(*p!=' ')
        {
            len2++;
        }
        p++;
    }
    printf("\nLength including whitespaces %d " , len1);
    printf("\nLength excluding whitespaces %d " , len2);
}
