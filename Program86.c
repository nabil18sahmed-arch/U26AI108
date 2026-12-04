#include<stdio.h>
int main()
{
    // WRITE A PROGRAM TO REVERSE A STRING. (WITHOUT USIN STRING.H FILE)
    char str[100] , rstr[100];
    int i=0 , j=0;


    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    while(str[i]!='\0')
    {
        i++;
    }
    
    printf("Reverse string: ");
    while(i+1>0)
    {
        rstr[j]=str[i];
        printf("%c",rstr[j]);
        i--;
        j++;
    }
    rstr[j]='\0';

}