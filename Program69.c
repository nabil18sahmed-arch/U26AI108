#include<stdio.h>
// WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS EVEN OR ODD.
void checkEvenOdd(int number) 
{
    if (number % 2 == 0) {
        printf("The entered number is Even");
    } else {
        printf("The entered number is Odd");
    }
}

int main() {
     int n;
     printf("Enter the number");
     scanf("%d",&n);   
     checkEvenOdd(n);  
    return 0;
}


