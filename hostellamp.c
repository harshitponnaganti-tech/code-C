#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        // 1-indexed array: 0 = off, 1 = on
        int lamp[105] = {0};

        for (int k = 1; k <= n; k++) {
            // 1. Toggle every lamp that is a multiple of k
            for (int j = k; j <= n; j += k) {
                lamp[j] ^= 1;
            }

            // 2. If lamp k is currently on, toggle lamp k + 1 (if it exists)
            if (lamp[k] == 1 && k + 1 <= n) {
                lamp[k + 1] ^= 1;
            }
        }

        int on_count = 0;
        for (int i = 1; i <= n; i++) {
            if (lamp[i] == 1) {
                on_count++;
            }
        }

        printf("%d\n", on_count);
    }

    return 0;
}
