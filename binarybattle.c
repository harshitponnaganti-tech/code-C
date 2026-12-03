#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n, a, b;
        scanf("%lld %lld %lld", &n, &a, &b);

        int rounds = 0;
        long long temp = n;
        while (temp > 1) {
            temp >>= 1;
            rounds++;
        }

        long long total_time = (long long)rounds * a + (long long)(rounds - 1) * b;
        printf("%lld\n", total_time);
    }

    return 0;
}
