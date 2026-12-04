#include<stdio.h>
int main()
{
    // PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS.
    int i, n , a[10] , b[10] , t ;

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
    
    for(i=0;i<10;i++)
    {
        t = a[i];
        a[i]=b[i];
        b[i]= t ;
    }

    printf("The value of Array after swapping is:");
    for(i=0;i<10;i++)
    {
        printf("\n Position %d of Array 1 %d ",i+1,a[i]);
    }

    for(i=0;i<10;i++)
    {
        printf("\n Position %d of Array 2 %d ",i+1,b[1]);
    }
}