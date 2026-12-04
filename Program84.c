#include<stdio.h>
int main()
{
    //WRITE A PROGRAM TO CONCATINATE TWO STRINGS. (WITHOUT USIN STRING.H FILE)
    char sum[100],str1[100],str2[100];
    int i=0 , j=0 ;

    printf("Enter the first string  ");
    fgets(str1,sizeof(str1),stdin);

    printf("Enter the second string ");
    fgets(str2 , sizeof(str2) , stdin);

    while(str1[i]!='\n')
    {
        i++;
    }
    while(str2[j]!='\0')
    {
        str1[i] = str2[j];
        i++; 
        j++;
    }

    str1[i] = '\0';
    printf("Sum of string ");
    i=0;
    while(str1[i]!='\0')
    {
        printf("%c",str1[i]);
        i++;
    }
    
}