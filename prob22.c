#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + (2 * i - 1);  // add ith odd number
    }

    printf("Sum of first %d odd numbers = %d\n", n, sum);

    return 0;
}
