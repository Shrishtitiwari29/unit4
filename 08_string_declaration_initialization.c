#include <stdio.h>

int main() {
    char name[20];
    char city[] = "Pune";
    char course[10] = {'C', 'S', 'E', '\0'};
    char str[] = "Hello";

    printf("Enter name: ");
    scanf("%19s", name);

    printf("Name: %s\n", name);
    printf("City: %s\n", city);
    printf("Course: %s\n", course);
    printf("String: %s\n", str);

    return 0;
}
