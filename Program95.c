#include<stdio.h>
int main()
{
    //PROGRAM TO REPLACE A PARTICULAR CHARACTER OF STRING WITH ANOTHER CHARACTER.
    char str[100] , sc ,rc;
    int flag=0 ,i=0;


    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    printf("Enter the charecter to be replaced : ");
    scanf(" %c",&sc);

    printf("Enter the replaced charecter  : ");
    scanf(" %c",&rc);

    while(str[i]!='\0')
    {
        if(str[i]==sc)
        {
            str[i]=rc;
            flag=1;
        }
        i++;
    }

    if(flag==0)
    {
        printf("The character is not present in string");
    }
    else
    {
        printf("\n Replaced string : %s\n", str);
    }
}