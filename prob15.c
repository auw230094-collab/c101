#include <stdio.h>

int main(void)
{
    int i, sum = 0;

    for (i = 1; i <= 10; i++)
    {
        sum = sum + i;   // add i to sum
    }

    printf("Sum = %d\n", sum);

    return 0;
}
