#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i, lower = 0, upper = 0;
    int digit = 0, special = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(islower(str[i]))
            lower++;
        else if(isupper(str[i]))
            upper++;
        else if(isdigit(str[i]))
            digit++;
        else if(str[i] != ' ')
            special++;
    }

    printf("Lowercase = %d", lower);
    printf("\nUppercase = %d", upper);
    printf("\nDigits = %d", digit);
    printf("\nSpecial symbols = %d", special);

    return 0;
}