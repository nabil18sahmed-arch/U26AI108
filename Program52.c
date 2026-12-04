#include<stdio.h>
int main()
{
    //52. PROGRAM TO READ AND ARRAY OF 10 INTEGER AND PRINT SUM OF NUMBERS.
    
    int i,arr[10],sum=0,n;

    for(i=0;i<10;i++)
    {
        printf("Enter the %d integer = ",i+1 );
        scanf("%d",&n);

        arr[i]=n;
        sum+=n;
    }
    
    printf("The sum of numbers is : %d",sum);
}