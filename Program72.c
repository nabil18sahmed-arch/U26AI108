#include<stdio.h>
//WRITE A FUNCTION EXCHANGE TO INTERCHANGE THE VALUE OF TWO VARIALBLE ,SAY X AND Y
void exchange(int *x , int *y)
{
    int temp=0;
    
    temp=*x;
    *x=*y;
    *y=temp;
}

int main()
{
    int x ,y ;
    printf("enter the number 1 ");
    scanf("%d",&x);
    printf("enter the number 2 ");
    scanf("%d",&y);
    exchange(&x,&y);
    printf( "Swapped values %d  %d ",x,y);
}