#include <stdio.h>

int main()
{
    int a = 7, b = 10;
    int min, max;

    min = (a < b) ? a : b;
    max = (a > b) ? a : b;

    printf("Min = %d\n", min);
    printf("Max = %d\n", max);

    return 0;
}
