#include <stdio.h>

int main(void) {
    int vals[4];
    if (scanf("%d %d %d %d", &vals[0], &vals[1], &vals[2], &vals[3]) != 4) {
        return 0;
    }

    // Iterate over all non-empty subsets: bitmasks 1 through 15 (2^4 - 1)
    for (int mask = 1; mask < (1 << 4); mask++) {
        int sum = 0;
        for (int i = 0; i < 4; i++) {
            if (mask & (1 << i)) {
                sum += vals[i];
            }
        }
        if (sum == 0) {
            printf("Yes\n");
            return 0;
        }
    }

    printf("No\n");
    return 0;
}
