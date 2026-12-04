#include<stdio.h>
int main()
{
    int i , j , s ;

    for(i=1;i<5;i++)
    {
        s=4-i;
        while(s>0)
        {
            printf(" ");
            s--;
        }
        for(j=0;j<(2*i-1);j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(i=3;i>0;i--)
    {
        s=4-i;
        while(s>0)
        {
            printf(" ");
            s--;
        }
        for(j=0;j<(2*i-1);j++)
        {
            printf("*");
        }
        printf("\n");
    }

}