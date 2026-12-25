#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long s;
        scanf("%lld", &s);
        printf("%lld\n", -(s + 1));
    }

    return 0;
}
