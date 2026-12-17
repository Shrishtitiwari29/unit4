#include <stdio.h>

typedef struct {
    int id;
    char name[20];
} Student;

int main() {
    Student s = {1, "Amit"};

    printf("ID: %d\n", s.id);
    printf("Name: %s\n", s.name);

    return 0;
}
