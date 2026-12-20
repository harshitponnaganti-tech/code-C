#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int count1 = 0, count2 = 0, count3 = 0;
        for (int i = 0; i < N; i++) {
            int x;
            scanf("%d", &x);
            if (x == 1) count1++;
            else if (x == 2) count2++;
            else if (x == 3) count3++;
        }

        // Valid prime sums from {1, 2, 3}:
        // 1 + 1 = 2 (prime)
        // 1 + 2 = 3 (prime)
        // 2 + 3 = 5 (prime)
        int pairs = (count1 * (count1 - 1)) / 2 + (count1 * count2) + (count2 * count3);
        printf("%d\n", pairs);
    }

    return 0;
}
