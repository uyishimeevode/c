#include <stdio.h>

int main(void)
{
    int a[5] = {2,4,6,8,10}, i;

    for (i = 1; i < 5; i++)
        printf("%d ", a[i] += a[i-1]);
}
