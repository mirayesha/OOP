#include <stdio.h>

void pyramid(int rows);
int main(void)
{
    int rows;
    printf("Enter the number of rows: ");
    scanf("%i", &rows);

     pyramid(rows);
}

void pyramid(int rows)
{
    for(int i = 1; i <= rows; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%i", j);   
        }
        
        for(int j = i-1; j >= 1; j--)
        {
            printf("%i",j);
        }
        printf("\n");
    }
}