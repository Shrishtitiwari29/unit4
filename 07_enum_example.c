#include <stdio.h>

enum Day { SUN, MON, TUE };

int main() {
    enum Day today = MON;

    printf("%d\n", today);

    return 0;
}
