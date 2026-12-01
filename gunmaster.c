#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, d;
        scanf("%d %d", &n, &d);

        int current_gun = 0; // 0 = close-range (<= D), 1 = long-range (> D)
        int switches = 0;

        for (int i = 0; i < n; i++) {
            int dist;
            scanf("%d", &dist);

            int needed_gun = (dist <= d) ? 0 : 1;
            if (needed_gun != current_gun) {
                switches++;
                current_gun = needed_gun;
            }
        }

        printf("%d\n", switches);
    }

    return 0;
}
