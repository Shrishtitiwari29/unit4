#include <stdio.h>

struct Address {
    char city[20];
};

struct Student {
    int roll;
    struct Address addr;
};

int main() {
    struct Student s1 = {1, "Pune"};

    printf("Roll: %d\n", s1.roll);
    printf("City: %s\n", s1.addr.city);

    return 0;
}
