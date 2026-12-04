#include<stdio.h>
//WRITE A C PROGRAM USING POINTERS TO FIND THE BIGGEST OF GIVEN LIST OF N INTEGERS
int main()
{
    int n , arr[100] , i , big ;
    int *p;

    printf("Enter the number of integers : ");
    scanf("%d" , &n);

    
    for(i=0;i<n;i++)
    {
        printf("Enter the %d number ",i+1);
        scanf("%d" , &arr[i]);
    }

    p=arr;
    big=arr[i];
    for(i=0;i<n;i++)
    {
        if(*p>big)
        {
            big=*p;
        }
        p++;
    }

    printf("The biggest integr is : %d" , big);
}
