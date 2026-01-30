#include <stdio.h>

int main(void)
{
    int n, i, count = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        if (i % 5 == 0)
        {
            count = count + 1;
        }
    }

    printf("Numbers divisible by 5 = %d\n", count);

    return 0;
}
