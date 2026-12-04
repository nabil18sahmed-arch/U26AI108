#include<stdio.h>
//WRITE A C PROGRAM USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.
int main()
{
    char str[100];
    int count=0;
    char *p;

    printf("Enter the string : ");
    fgets(str,sizeof(str),stdin);

    p=str;

    while(*p!='\0')
    {
        if(*p!=' ' && (p==str || *(p-1)==' '))
        {
            count++;
        }
        p++;
    }
    printf("Word count : %d " , count);
}
