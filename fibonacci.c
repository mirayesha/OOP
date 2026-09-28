#include <stdio.h>

//fibonacci series upto n terms
int main(void) 
{
    int n, i;
    int first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    for (i = 0; i < n; i++)
    {
        if (i == 0)
            next = 0;
        else if (i == 1)
            next = 1;
        else
            next = first + second;

        printf("%d ", next);

        first = second;
        second = next;
    }

    printf("\n");
    return 0;
}
