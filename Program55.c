#include<stdio.h>
int main()
{
    // PROGRAM TO READ N NOS AND FINDOUT MAX AND SECOND MAX
    int N ,i , j , t;
    printf("Enter how many numbers to enter : ");
    scanf("%d", &N);
    int arr[N];

    for(i=0;i<N;i++)
    {
        printf("Enter Number %d : ",i+1);
        scanf("%d", &arr[i] );

    }

    printf("\n Array:");
    for(i=0;i<N;i++)
    {
        printf("\t %d " , arr[i]);
    }

    for(i=0;i<N-1;i++)
    {
        for(j=0;j<N-1;j++)
        {
            if(arr[j]<arr[j+1])
            {
                t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    printf("\n Sorted Array:");
    for(i=0;i<N;i++)
    {
        printf("\t %d " , arr[i]);
    }

    printf("\n The maximum number  is : %d", arr[0]);
    printf("\n The second maximum number is : %d " , arr[1]);
    
    return 0;
}