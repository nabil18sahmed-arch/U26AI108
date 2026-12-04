#include<stdio.h>
// WRITE A PROGRAM TO CALCULATE LENGTH OF A STRING.
int main()
{
    int len=0 , i=0 ;
    char str[100];
    
    printf("Enter the string :");
    fgets(str, sizeof(str),stdin);

    while(str[i]!='\n')
    {
        len++;
        i++;
    }
    printf("The length of string is : %d" , len);
}