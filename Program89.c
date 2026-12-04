#include<stdio.h>
int main()
{
    //PROGRAM TO COUNT NO. OF VOWELS IN A STRING.
     char str[100] ;
    int vc=0 ,i=0;


    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);

    while(str[i]!='\0')
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
        {
            vc++;
        }
        i++;
    }
    
    printf("The number of vowels is %d",vc);
}