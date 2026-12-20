// multiplication table in do while
#include <stdio.h>
int main(void) {
    int i = 1, n;
    printf("Enter a number to print its multiplication table: ");
    scanf("%d", &n);
    do {
        printf("%d x %d = %d\n", n, i, n * i);
        i++;
    } while (i <= 10);
    return 0;
}
