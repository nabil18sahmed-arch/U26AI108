#include<stdio.h>
//WRITE A FUNCTION TO CALCULATE (NCR) FACTORIAL OF A GIVEN NUMBERS
int calculatefact(int n)
{
    int fact=1;
    while(n>0)
    {
        fact*=n;
        n--;
    }
    return fact;
}

int main()
{
    int  n , r , result;
    printf("Enter the number");
    scanf("%d",&n);
    printf("Enter the r number");
    scanf("%d",&r);

    result=calculatefact(n)/(calculatefact(r)*calculatefact(n-r));
    printf( "%d" , result );
}