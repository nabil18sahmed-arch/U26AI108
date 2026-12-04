#include<stdio.h>
int main()
{
    //PROGRAM TO READ A 3*3 MATRIX AND PRINT ITS TRANSPOSE.

    int m[3][3],tm[3][3], j , i ,e=0,t=0;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the element %d : ",e+1);
            scanf("%d",&m[i][j]);
            e++;
        }
    }

    printf("Matrix entered : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d ",m[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            tm[i][j]=m[j][i];
            
        }
    }

    printf("Transpose Matrix  : \n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf(" %d ",tm[i][j]);
        }
        printf("\n");
    }
      

}
