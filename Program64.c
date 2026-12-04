#include<stdio.h>
int main()
{
    // PROGRAM TO READ A 3*3 MATRIX AND ADD THEIR VALUE AND STORE THEM IN THIRD MATRIX
    int a[3][3] , b[3][3],c[3][3] , j , i ,e=0 ;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the element %d : ",e+1);
            scanf("%d",&a[i][j]);
            e++;
        }
    }

    printf("Matrix 1 entered :\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d ",a[i][j]);
        }
        printf("\n");
    }

    e=0;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the element %d : ",e+1);
            scanf("%d",&b[i][j]);
            e++;
        }
    }

    printf("Matrix B entered :\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d ",b[i][j]);
        }
        printf("\n");
    }

    printf("Addition of two matrices  :\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
            printf(" %d ",c[i][j]);
        }
        printf("\n");
    }

}