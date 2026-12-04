#include<stdio.h>
// WRITE A FUNCTION TO READ INFORMATION OF BOOK AND DISPLAY THE INFORMATION USING POINTER TO STRUCTURE.
typedef struct Book
{
    char bookname[40];
    int code;
    float price ;
}book;

void bookname(book *p)
{
    printf("Enter the book Name :");
    fgets(p->bookname,sizeof(p->bookname),stdin);

    printf("Enter the book code :");
    scanf("%d" , &p->code);

    printf("Enter the book price  :");
    scanf("%f" , &p->price);
}
int main()
{
    book information;
    bookname(&information);
    printf("book name : %s \n" , information.bookname);
    printf("book code : %d \n ", information.code);
    printf("book price : %f " , information.price);
}
