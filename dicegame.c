#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n;
        scanf("%lld", &n);

        long long pairs = n / 2;
        long long score = pairs * 13;
        if (n % 2 == 1) {
            score += 6;
        }

        printf("%lld\n", score);
    }

    return 0;
}
