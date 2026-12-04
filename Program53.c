#include<stdio.h>
int main()
{
    // PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT TOTAL NO OF ODD AND TOTAL NO. OF EVERY ELEMENT.
    int i,arr[10],osum=0,esum=0,n;

    for(i=0;i<10;i++)
    {
        printf("Enter the %d integer = ",i+1 );
        scanf("%d",&n);

        arr[i]=n;
        if(n%2==0)
        {
            esum+=n;
        }
        else{
            osum+=n;
        }
    }
    printf("The sum of even numbers is : %d",esum);
    printf("\nThe sum of odd  numbers is : %d",osum);
}
    