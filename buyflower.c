#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int ans = 1000000000;
        for (int y = N / 3; y >= 0; --y) {
            int rem = N - 3 * y;
            if (rem % 2 == 0) {
                int x = rem / 2;
                int cost = 5 * y + 4 * x;
                if (cost < ans) {
                    ans = cost;
                }
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
