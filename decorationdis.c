#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int a[105];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }

        int min_cost = 1000000000;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i == j) {
                    continue;
                }
                int cost = a[i] + a[j];
                if (j == i + 1) {
                    cost = a[i] + (a[j] / 2);
                }
                if (cost < min_cost) {
                    min_cost = cost;
                }
            }
        }

        printf("%d\n", min_cost);
    }

    return 0;
}
