#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int d = 10; d >= 1; d--) {
        if (n % d == 0) {
            printf("%d\n", d);
            break;
        }
    }

    return 0;
}
