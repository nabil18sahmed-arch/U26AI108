#include<stdio.h>
int main()
{
    //WRITE A PROGRAM TO COMPARE TWO STRINGS. (WITHOUT USIN STRING.H FILE)

    int len1=0 ,len2=0, i=0 ,j=0,flag=0;
    char str1[100],str2[100];
    
    printf("Enter the string 1 :");
    fgets(str1, sizeof(str1),stdin);

    while(str1[i]!='\n')
    {
        len1++;
        i++;
    }
    
    i=0;
    
    printf("Enter the string 2 :");
    fgets(str2, sizeof(str2),stdin);

    while(str2[i]!='\n')
    {
        len2++;
        i++;
    }
    if(len1==len2)
    {
        for(j=0;j<len1;j++)
        {
            if(str1[j]==str2[j])
            {
                flag=1;
            }
            else
            {
                flag=0;
                break;
            }
        }
        if(flag==1)
        {
            printf("The string are same");
        }
        else
        {
            printf("The string are not same");
        }
    }
    else
    {
        printf("The string are not of same length");
    }

}