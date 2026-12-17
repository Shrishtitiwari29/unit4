#include <stdio.h>
#include <string.h>

int main() {
    char a[20] = "Hello";
    char b[] = "World";

    printf("Length of a = %zu\n", strlen(a));

    strcat(a, b);
    printf("After concatenation: %s\n", a);

    return 0;
}
