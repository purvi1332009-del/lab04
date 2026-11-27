#include <stdio.h>

int main()
{
    char str[100];
    int i, characters = 0, words = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        characters++;

        if(str[i] != ' ' &&
           (i == 0 || str[i-1] == ' '))
        {
            words++;
        }
    }

    printf("Total characters = %d", characters);
    printf("\nTotal words = %d", words);

    return 0;
}