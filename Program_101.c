#include<stdio.h>
//WRITE A PROGRAM TO CALCULATE THE SQUARE AND CUBE OF AN ENTERED NUMBER USING POINTER OF A VARIABLE CONTAINING THE ENTERED NUMBER.
int main()
{
    int n,sq , cb ;
    int *p;

    printf("Enter the number : ");
    scanf("%d" , &n);

    p=&n;

    sq=(*p)*(*p);
    cb=(*p)*(*p)*(*p);

    printf("The Square of %d is %d" ,n , sq);
    printf("\nThe Cube of %d is %d " , n , cb);

}
