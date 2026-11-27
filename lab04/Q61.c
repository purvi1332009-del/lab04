#include <stdio.h>

void palindrome(int);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    palindrome(n);

    return 0;
}

void palindrome(int n)
{
    int q, sum= 0, temp;

    temp = n;

    while(n > 0)
    {
        q = n % 10;
        sum = sum * 10 + q;
        n = n / 10;
    }

    if(temp == sum)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");
}