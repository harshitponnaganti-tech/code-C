#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int m, s;
        scanf("%d %d", &m, &s);
        printf("%d\n", m / s);
    }

    return 0;
}
