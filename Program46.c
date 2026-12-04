#include<stdio.h>
int main()
{
    int i , j , s;

    for(i=1;i<6;i++)
    {
        s=5-i;
        while(s>0)
        {
            printf(" ");
            s--;
        }
        for(j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }

    
}