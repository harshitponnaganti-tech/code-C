#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int H, x, y, C;
        scanf("%d %d %d %d", &H, &x, &y, &C);

        int per_household = x + (y / 2);
        int total_needed = H * per_household;

        if (total_needed <= C) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
