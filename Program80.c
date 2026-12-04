#include <stdio.h>
#include<string.h>
//WRITE A FUNCTION TO RADE LINE OF TEXT AND FIND OUT LENGTH OF STRING.
int main()
{
    int len=0 , i ,  flag=0 ;
    char str[100];
    printf("Enter a line of text: ");
    fgets(str,sizeof(str),stdin);

    printf("You entered: %s", str);

    for(i=0;i<100;i++)
    {
        if(str[i]=='\n')
        {
            break;
        }
        if(str[i]!=' ')
        {
            len++;
        }
        
    }
    printf("%d",len);

}