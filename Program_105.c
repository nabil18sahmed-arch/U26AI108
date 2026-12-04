#include<stdio.h>
/*WRITE A C PROGRAM TO DECLARE A STRUCTURE WITH DATA MEMBERS EMPLOYEE NUMBER ,EMPLOYEE NAME
AND BASIC PAY OF THE EMPLOYEE. DECLARE A STRUCTURE POINTER AND AN ARRAY EMPLOY WITH 50 ELEMENTS
.THE PROGRAM SHOULD READ ‘N’ EMPLOYEE DETAILS AND PRINT THE LIST OF ALL EMPLOYEE ALONG WITH THE BASIC
A PAY.*/

typedef struct Employee
{
    int empno;
    char empname[20];
    float emppay;
} employee;

int main(void)
{
    employee emp[50];
    int n , i=0;
    employee *p;

    printf("How many employes do you want to enter ");
    scanf("%d",&n);

    p=emp;
    for(i = 0; i < n; i++)
    {
        printf("Enter employee number: ");
        scanf("%d", &(p+i)->empno);

        printf("Enter employee name: ");
        scanf("%s", (p+i)->empname);

        printf("Enter basic pay: ");
        scanf("%f", &(p+i)->emppay);
    }

    printf("\nList of employees");
    for(i = 0; i < n;i++)
    {
        printf("\nEmployee Number :%d \t",p->empno);
        printf("Employee Name : %s \t  ",p->empname);
        printf("Basic Pay :%f",p->emppay);
        p++;
    }

}
