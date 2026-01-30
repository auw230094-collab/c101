#include <stdio.h>

int main(void)
{
    int i, j;
    int num = 1;  // starting number

    for (i = 1; i <= 4; i++)  // rows
    {
        for (j = 1; j <= i; j++)  // numbers in row
        {
            printf("%d ", num);
            num = num + 1;  // increment number
        }
        printf("\n");  // move to next row
    }

    return 0;
}
