#include<stdio.h>
#include<string.h>
int main()
{
    //WRITE A PROGRA TO READ AN ARRAY OF NAMES AND TO SORT THEN IN ALPHABETICAL ORDER.
    char str[20][100] ,temp[100] ;
    int j=0,i=0,n;

    printf("Enter the number of names you want to enter : ");
    scanf("%d" , &n);

    getchar();
    for(i=0;i<n;i++)
    {
        printf("Enter the %d name : ", i+1);
        fgets(str[i], sizeof(str[i]),stdin);
    }

    printf("Entered array:");

    for(i=0;i<n;i++)
    {
        printf("%s",str[i]);
    }

    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if (strcmp(str[j],str[j+1] ) > 0)
            {
                strcpy(temp, str[j]);
                strcpy(str[j],str[j+1]);
                strcpy(str[j+1],temp);
            }
        }
    }
    printf("sorted array:");

    for(i=0;i<n;i++)
    {
        printf("%s",str[i]);
    }

}