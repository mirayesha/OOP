#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[50];int countv = 0, length = 0; unsigned int countc = 0;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';

    char vowels[] =  {'a','e', 'i', 'o', 'u', };

    for (int i = 0; str[i] != '\0'; i++)
    {
        for( int j = 0; j < 5; j++)
        {
            if(str[i] == vowels[j])
            {
                countv++;
            }
        }
    }
        for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\t')
        length++;
    }
    countc = length - countv;

    printf("No. of vowels: %i\n",countv);
    printf("No. of consonants: %i\n", countc);

}
