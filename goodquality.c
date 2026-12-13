#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, x;
        scanf("%d %d", &n, &x);

        long long sum = 0;
        for (int i = 0; i < n - 1; i++) {
            int a;
            scanf("%d", &a);
            sum += a;
        }

        long long required_total = (long long)n * x;
        long long answer = required_total - sum;

        if (answer < 0) {
            answer = 0;
        }

        printf("%lld\n", answer);
    }

    return 0;
}
