#include<stdio.h>
int main()
{
    //PROGRAM TO CONVERT LOWER CASE STRING INTO UPPER CASE.
  
    char str[100] ;

    printf("Enter the string : ");
    fgets(str, sizeof(str),stdin);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] -= 32;
        }
    }

    printf("%s\n", str);
    return 0;

}