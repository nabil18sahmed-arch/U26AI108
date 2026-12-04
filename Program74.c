#include<stdio.h>
//WRITE A FUNCTION THAT RETURN 1 IF ITS ARGUMENT IS PRIME NUMBER AND RETURN ZERO OTHERWISE.
int checkPrime(int n)
{
    int i=2 , flag=0 ;
    while(i<n && flag==0)
    {
        if(n%i==0)
        {
            return 0;
            flag=1;
        }
        i++;
    }
    if (flag==0)
    {
        return 1;
    }
    
}

int main()
{
    int n , r ;
    printf("enter the number");
    scanf("%d",&n);

    r=checkPrime(n);
    if (r==1)
    {
            printf("Prime number");
    }
    else{
        printf("Not a prime number ");
    }


}
    