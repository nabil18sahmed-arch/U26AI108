#include<stdio.h>
#include<math.h>
//WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS ARMSTRONG OR NOT
void checkArmstrong(int n)
{
    int i, len=0, tn=n , arm=0 , q=0 , p;
    
    while(n>0)
    {
        n=n/10;
        len++;
    }
    
    n=tn;
    while(tn>0)
    {
        q=tn%10;
        p=1;
        for(i=0;i<len;i++)
        {
            p=p*q;
        }
        arm+=p;
        tn=tn/10;
    }

    
    if(arm==n)
    {
        printf("Armstrong Number");
    }
    else
    {
        printf("Not an armstrong Number");
    }
}

int main()
{
    int num ;
    printf("enter the number");
    scanf("%d",&num);
    checkArmstrong(num);
}