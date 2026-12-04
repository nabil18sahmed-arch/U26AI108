#include <stdio.h>
//WRITE A PROGRAM TO READ INFORMATION OF 10 STUDENT AND DISPLAY THE INFORMATION OF THOSE STUDENT WHOSE MARKS ARE GREATHER THAN 500.(PASSING ARRAY OF STRUCTURE INTO FUNCTION).

typedef struct student {
    char stname[30];
    int rollno;
    float marks;
} student;

void mark(student s[]) {
    int i = 0;
    while (i < 10) 
    {
        if (s[i].marks > 500)
        {
            printf("name : %s , roll no : %d , marks : %.2f\n", s[i].stname, s[i].rollno, s[i].marks);
        }
        i++;
    }
}

int main(void)
 {
    student arr[10];
    int i = 0;

    while (i < 10) 
    {
        printf("Enter the %d student name : ", i + 1);
        scanf(" %29[^\n]", arr[i].stname);

        printf("rollno : ");
        scanf("%d", &arr[i].rollno);

        printf("marks : ");
        scanf("%f", &arr[i].marks);

        i++;
    }

    printf("\nStudents with marks greater than 500:\n");
    mark(arr);

    return 0;
}


  
