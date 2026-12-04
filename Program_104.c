#include<stdio.h>
#include<string.h>
/*WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS.FOR EXAMPLE,
 ST =”SVNITJAVA” IS COPIED AS “AVAJTINVS” */
int main()
{
    char a[100] , b[100];
    char *p , *q;
    int i ;

    printf("Enter the string :");
    gets(a);

    p=a;
    q=b;
    i=strlen(a);

    while(*p!='\0')
    {
        *q=*(p+i-1);
        i--;
        q++;
    }

    *q='\0';

    printf("Reverse string : %s",b);
}
