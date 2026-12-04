#include<stdio.h>
int main()
{
    //PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.
    int m[3][3] , j , i ,e=0,sum=0;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("Enter the element %d : ",e+1);
            scanf("%d",&m[i][j]);
            e++;
        }
    }
    
    for(i=0;i<3;i++)
    {
        sum=0;
        for(j=0;j<3;j++)
        {
            sum+=m[i][j];
        }
        printf("\nSum of row  %d is : %d ",i+1,sum);
    }
}