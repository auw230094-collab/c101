#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 4; i >= 1; i--)  // rows decreasing
    {
        for (j = 1; j <= i; j++)  // print stars
        {
            printf("*");
        }
        printf("\n");  // move to next row
    }

    return 0;
}
