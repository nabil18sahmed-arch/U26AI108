#include<stdio.h>
int main()
{
    // PROGRAM TO CHECK WHETHER A CHARACTER IS PRESENT IN STRING OR NOT.
    char str[100] , sc;
    int flag=0 ,i=0;


    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    printf("Enter the charecter : ");
    scanf("%c",&sc);

    while(str[i]!='\0' && flag==0)
    {
        if(str[i]==sc)
        {
            printf("The character is present in string");
            flag=1;
        }
        i++;
    }
    if(flag==0)
    {
        printf("The character is not present in string");
    }

}