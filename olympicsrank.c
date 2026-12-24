#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int g1, s1, b1, g2, s2, b2;
        scanf("%d %d %d %d %d %d", &g1, &s1, &b1, &g2, &s2, &b2);

        int total1 = g1 + s1 + b1;
        int total2 = g2 + s2 + b2;

        if (total1 > total2) {
            printf("1\n");
        } else {
            printf("2\n");
        }
    }

    return 0;
}
