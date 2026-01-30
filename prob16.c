#include <stdio.h>

int main(void)
{
    int n, i, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum = sum + i;  // add i to sum
    }

    printf("Sum = %d\n", sum);

    return 0;
}
