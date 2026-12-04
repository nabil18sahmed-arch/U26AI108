#include<stdio.h>
int main()
{
    // PROGRAM TO COUNT TOTAL CHARACTER AND WORDS IN STRING.
  
    char str[100] ;
    int cc=0 , wc=1 ;

    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);
    for (int i = 0; str[i] != '\n'; i++) 
    {
        if  (str[i]!=' ') {
            cc++;
        }
        else if (str[i+1]!=' '&&str[i+1]!='\n'){
            wc++;
        }


    }

    printf("charecter count : %d", cc );
    printf("\nWord count : %d", wc ); 
    return 0;

}