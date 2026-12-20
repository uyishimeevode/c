#include <stdio.h>
#include <string.h>

int main(void)
{
    char str1[20] = "Hello";
    char str2[20] = "World";
    char str3[20];
    size_t len;

    strcpy(str3, str1);                                   /* copy */
    printf("strcpy(str3, str1): %s\n", str3);

    strcat(str1, str2);                                   /* join */
    printf("strcat(str1, str2): %s\n", str1);

    len = strlen(str1);                                   /* length */
    printf("strlen(str1): %zu\n", len);

    return 0;
}
