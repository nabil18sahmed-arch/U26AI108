#include<stdio.h>
int main()
{
    int i , j , s , d ,ld;

    for(i=1;i<5;i++)
    {
        s=4-i;
        d=1;
        ld=i-1;
        while(s>0)
        {
            printf(" ");
            s--;
        }
        for(j=0;j<(2*i-1);j++)
        {
            if(d<=i)
            {
                printf("%d",d);
                d++;
            }
            else
            {
                printf("%d",ld);
                ld--;
            }
        }
        printf("\n");
    }
}