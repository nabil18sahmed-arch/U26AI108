#include<stdio.h>
//WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION
void readinfobook(int bookcode)
{
    char name[100];
    int price ;
    getchar();
    printf("Enter the book name");
    gets(name);
    printf("Enter the book price");
    scanf("%d" , &price);
    printf("Book name = %s , book code = %d , book price = %d ", name , price , bookcode);

}

int main()
{
    int code;
    printf("Enter the book code");
    scanf("%d" , &code);
    readinfobook(code);
    return 0 ;
}