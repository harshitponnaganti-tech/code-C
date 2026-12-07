#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, m, k;
        scanf("%d %d %d", &n, &m, &k);

        int min_diff = abs(2 * (1 + 1) - k);

        for (int l = 1; l <= n; l++) {
            for (int w = 1; w <= m; w++) {
                int perimeter = 2 * (l + w);
                int diff = abs(perimeter - k);
                if (diff < min_diff) {
                    min_diff = diff;
                }
            }
        }

        printf("%d\n", min_diff);
    }

    return 0;
}
