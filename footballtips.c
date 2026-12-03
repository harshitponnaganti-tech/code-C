#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y;
        scanf("%d %d", &x, &y);

        int rem_x = x % 3;
        int rem_y = y % 3;
        int min_draws = (rem_x < rem_y) ? rem_x : rem_y;

        printf("%d\n", min_draws);
    }

    return 0;
}
