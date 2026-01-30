#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 4; i++)   // rows
    {
        for (j = 1; j <= i; j++)   // print i, i times
        {
            printf("%d", i);
        }
        printf("\n");  // move to next row
    }

    return 0;
}
