#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + (2 * i);  // add ith even number
    }

    printf("Sum of first %d even numbers = %d\n", n, sum);

    return 0;
}
