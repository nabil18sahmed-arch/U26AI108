#include<stdio.h>
#include<string.h>
int main()
{
    //PROGRAM TO,WHICH READS YOUR NAME FROM THE KEY BOARD AND OUTPUT A LIST OF ASCII CODES.WHICH REPRESENT YOUR NAME.
    char str[100] ;
    int len=0 ,i=0;


    printf("Enter the your name : ");
    fgets(str, sizeof(str),stdin);
    len=strlen(str);

    printf("ASCII list : ");
    for(i=0;i<len-1;i++)
    {
        printf("%d ,",str[i]);
    }

}