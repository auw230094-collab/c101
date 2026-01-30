#include <stdio.h>

int main(void)
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0)
    {
        num = num / 10;  // remove last digit
        count = count + 1;  // increment count
    }

    printf("Number of digits = %d\n", count);

    return 0;
}
