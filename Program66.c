#include<stdio.h>
int main()
{
    // PROGRAM TO READ A 3*3 MATRIX AND MULTIPLY THEIR VALUE AND STORE THEM IN THIRD MATRIX.
    int a[3][3] , b[3][3],c[3][3] , j , i,k ,e=0 ;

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

    printf("Multiplication of two matrices  :\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            c[i][j]=0;
            for(k=0;k<3;k++)
            {
                c[i][j]+=a[i][k]*b[k][j];
            }
            printf(" %d ",c[i][j]);
        }
        printf("\n");
    }

}