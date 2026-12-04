#include<stdio.h>
int main()
{
    // PROGRAM TO READ A 3*3 MATRIX AND FINDOUT MAX AND MIN ELEMENT
    int m[3][3] , j , i , arr[9],e=0,t;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the element %d : ",e+1);
            scanf("%d",&m[i][j]);
            arr[e]=m[i][j];
            e++;
        }
    }

    printf("Matrix entered :\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d ",m[i][j]);
        }
        printf("\n");
    }

    

    for(i=0;i<8;i++)
    {
        for(j=0;j<8;j++)
        {
            if(arr[j]<arr[j+1])
            {
                t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }

    printf("\n The maximum number  is : %d", arr[0]);
    printf("\n The minimum number is : %d " , arr[8]);

}