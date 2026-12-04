#include<stdio.h>
int main()
{
    //PROGRAM TO PERFORM LINEAR SEARCH ON AN ARRAY.
    int i,flag=0,e,arr[10]={1,2,3,4,5,6,7,8,9,10};

    printf("Enter the element to perform search on ");
    scanf("%d",&e);

    for(i=0;flag!=1;i++)
    {
        if(arr[i]==e)
        {
            printf("The array contains the given element ");
            flag=1;
        }
    }
    if(flag==0)
    {
        printf("The array does not contain the given element");
    }
}