#include<stdio.h>
//WRITE A PROGRAM TO COPY ONE ARRAY INTO ANOTHER ARRAY .ORDER OF ELEMENTS OF SECOND ARRAY SHOULD BE OPPOSITE TO FIRST ARRAY
int main()
{
    int a[100] , b[100] , n , i;
    int *p, *q ;

    printf("Enter the number of elments : ");
    scanf("%d" , &n);

    for(i=0;i<n;i++)
    {
        printf("Enter the %d element of array 1 : ", i+1);
        scanf("%d" , &a[i]);
    }

    p=a;
    q=b;

    for(i=0;i<n;i++)
    {
        *(q+(n-1-i))=*(p+i);
    }

    printf("Elements of second array");
    for(i=0;i<n;i++)
    {
        printf("\n%d",*(q+i));
    }
}