#include <stdio.h>

int main(void)
{
    int n, i;
    long long fact = 1; // use long long for bigger factorials

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact = fact * i; // multiply fact by i
    }

    printf("Factorial of %d = %lld\n", n, fact);

    return 0;
}
