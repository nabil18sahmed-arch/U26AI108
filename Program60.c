#include<stdio.h>
int main()
{
    // PROGRAM TO REVERSE AN ARRAY.
    int a[10],i,t,n;

    printf("Enter the no. of array elements : \n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("Enter the elemnent %d ", i+1 );
        scanf("%d",&a[i]);
    }
    
    for(i=0;i<(n/2);i++)
    {
        t=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=t;
    }
    
    
    printf("Reversed Array : \n");
    for(i=0;i<n;i++)
    {
        printf(" %d , ", a[i]);
    }

}