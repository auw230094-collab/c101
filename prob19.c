#include <stdio.h>

int main(void)
{
    int n, i;

    printf("Enter n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d\n", 3 * i);
    }

    return 0;
}
