#include<stdio.h>
int main()
{
    //45) PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO. OF POSITIVE, NEGATIVE, AND ZERO ELEMENTS.
    int i,arr[10],pc=0,nc=0,oc=0,n;

    for(i=0;i<10;i++)
    {
        printf("Enter the %d integer = ",i+1 );
        scanf("%d",&n);

        arr[i]=n;
        if(n>0)
        {
            pc+=1;
        }
        else if(n<0){
            nc+=1;
        }
        else{
            oc+=1;
        }
    }
    printf("The number of positive integers is : %d",pc);
    printf("\nThe number of negative integers is : %d",nc);
    printf("\nThe number of zeroes is : %d",oc);
}