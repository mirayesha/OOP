#include <stdio.h>

void board(int block)
{
    for(int i = 0; i < block; i++)
    {
        for (int j = 0; j < block; j++)
        {
            printf("# ");
        }
        printf("\n");
    }
}
int main (void)
{
    int dim;
    printf("Enter the dimension: ");
    scanf("%i",&dim);

    printf("%iX%i board:\n",dim,dim);

    board(dim);

    return 0;
}