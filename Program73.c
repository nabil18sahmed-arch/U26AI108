#include<stdio.h>
// WRITE A FUNCTION THAT WILL GENERATE AND PRINT THE FIRST N FIBONACCI NUBERS.TEST THE FUNCTION FOR N=5,10,AND 15.
void Fibonacci(int n)
{
    int l1=1,l2=0,f=0,i;
    while(n>0)
    {
        printf("%d ," , f);
        l2=l1;
        l1=f;
        f=l1+l2;
        n=n-1;

    }
}
int main()
{
    int n ;
    printf("Enter the number of fibonnaci numbers to be printed : ");
    scanf("%d",&n);
    Fibonacci(n);
}