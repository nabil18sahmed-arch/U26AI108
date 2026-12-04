#include<stdio.h>
// WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS PALINDROME OR NOT.
void checkPalindrome(int number) 
{
    int i , rn=0, temp ;
    temp=number;
    while(number>0)
    {
        rn = rn*10 + (number%10) ;
        number=number/10;
    }

    if (rn==temp)
    {
        printf("The number is Palindrome");
    }
    else
    {
        printf("The number is not Palindrome");
    }
}

int main() {
     int n;
     printf("Enter the number");
     scanf("%d",&n);   
     checkPalindrome(n);  
     return 0;
}
