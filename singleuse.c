#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int h, x, y;
        scanf("%d %d %d", &h, &x, &y);

        int remaining = h - y;
        int normal_attacks = 0;

        if (remaining > 0) {
            normal_attacks = (remaining + x - 1) / x;
        }

        int total_attacks = 1 + normal_attacks;
        printf("%d\n", total_attacks);
    }

    return 0;
}
