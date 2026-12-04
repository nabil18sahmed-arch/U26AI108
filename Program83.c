#include<stdio.h>
int main ()
{
    //WRITE A TO COPY A STRING INTO ANOTHER.(WITHOUT USIN STRING.H FILE)
    char str1[100] , str2[100];
    int i=0 ;

    printf("Enter the string you want to copy in another string ");
    fgets(str1 , sizeof(str1) , stdin);

    while(str1[i]!='\0')
    {
        str2[i]=str1[i];
        i++;
    }
    printf("\nThe copied string is : ");
    i=0;
    while(str2[i]!='\0')
    {
        printf("%c",str2[i]);
        i++;
    }
}
