#include <stdio.h>

int factorial(int);

int main()
{
    int n, r, ncr;

    printf("Enter N and R: ");
    scanf("%d%d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        ncr = factorial(n) /
        (factorial(r) * factorial(n-r));

        printf("NCR = %d", ncr);
    }

    return 0;
}

int factorial(int n)
{
    int i, f = 1;

    for(i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}