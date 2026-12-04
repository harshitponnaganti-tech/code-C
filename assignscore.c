#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int sum = 0;
        for (int i = 0; i < n; i++) {
            int score;
            scanf("%d", &score);
            sum += score;
        }

        int target = 50 * (n + 1);
        int needed = target - sum;

        if (needed > 100) {
            printf("-1\n");
        } else if (needed < 0) {
            printf("0\n");
        } else {
            printf("%d\n", needed);
        }
    }

    return 0;
}
