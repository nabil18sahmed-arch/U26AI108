#include<stdio.h>
int main()
{
    //47) PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDATION OF THOSE ARRAYS INTO THIRD.
    int i, n , a[10] , b[10] , c[10] ;

    for(i=0;i<10;i++)
    {
        printf("Enter the number %d of Array 1 ",i+1);
        scanf("%d",&n);
        a[i]=n;
    }

    for(i=0;i<10;i++)
    {
        printf("Enter the number %d of Array 2 ",i+1);
        scanf("%d",&n);
        b[i]=n;
    }
    
    printf("The sum of two arrays is ");
    for(i=0;i<10;i++)
    {
        c[i] = a[i]+b[i];
        printf("\n %d ",c[i]);
    }
}