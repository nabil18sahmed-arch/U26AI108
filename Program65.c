#include<stdio.h>
int main()
{
    // PROGRAM TO READ A 3*3 MATRIX AND SUBTRACT THEIR VALUE AND STORE THEM IN THIRD MATRIX.

    int a[3][3] , b[3][3] , r[3][3] , e=1 , i  , j ;

    printf("Enter Matrix 1 \n"); 
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the %d elemnent of matrix : ",e);
            scanf("%d",&a[i][j]);
            e++;
        }
    }

    printf("Enter the Matrix 2 \n");
    e=0;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the %d element of matrix : ",e);
            scanf("%d",&b[i][j]);
            e++;
        }
    }

    printf("The Diffrence of matrixes");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            r[i][j]=a[i][j]-b[i][j];
            printf(" %d ",r[i][j]);
        }
        printf("\n");
    }

}