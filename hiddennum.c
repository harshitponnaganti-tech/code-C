#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n;
        scanf("%lld", &n);
        printf("1 %lld\n", n);
    }

    return 0;
}
