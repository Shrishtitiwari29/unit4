#include <stdio.h>

struct Student {
    int roll;
};

int main() {
    struct Student s[3];

    for (int i = 0; i < 3; i++) {
        printf("Enter roll number of student %d: ", i + 1);
        scanf("%d", &s[i].roll);
    }

    printf("\nStudent roll numbers:\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\n", s[i].roll);
    }

    return 0;
}
