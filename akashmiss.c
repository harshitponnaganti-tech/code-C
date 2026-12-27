#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n;
        scanf("%lld", &n);
        long long leaves = (n + 1) / 7;
        printf("%lld\n", leaves);
    }

    return 0;
}
