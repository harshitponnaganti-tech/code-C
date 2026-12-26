#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long a, b;
        scanf("%lld %lld", &a, &b);

        long long min_entries = (a > b) ? a : b;
        long long max_entries = a + b;

        printf("%lld %lld\n", min_entries, max_entries);
    }

    return 0;
}
