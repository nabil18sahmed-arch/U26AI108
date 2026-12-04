#include<stdio.h>
#include<string.h>
//WRITE A C PROGRAM TO SORT THE GIVEN N NUMBER OF STRINGS IN ASCENDING ORDER USING POINTERS
int main()
{
    char str[20][100];
    char *p[20];
    char *temp;
    int n, i, j;

    printf("Enter the number of strings: ");
    scanf("%d", &n);

    printf("Enter the strings:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
        p[i] = str[i];
    }

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(strcmp(p[j], p[j+1]) > 0)
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    // Display sorted strings
    printf("\nStrings in ascending order:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", p[i]);
    }

    return 0;
}
