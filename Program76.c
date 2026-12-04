#include<stdio.h>
//WRITE A FUNCTION TO READ AN ARRAY AND FOUND OUT MAXIMUM.
int Maxarray(int arr[],int n)
{
    int i=0, max;

    for(i=0;i<n;i++)
    {
        printf("Enter the %d element : " , i+1);
        scanf("%d" , &arr[i]);
    }

    max=arr[0];
    for(i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;

}
int main()
{
    int n , i , arr[100] , amax=0;

    printf("Enter the number of elemnts of array");
    scanf("%d" , &n);

    amax=Maxarray(arr,n);
    printf("The Maximum of array is %d " , amax);

}