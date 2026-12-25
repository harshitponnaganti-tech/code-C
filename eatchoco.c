#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        long long A, B;
        scanf("%lld %lld", &A, &B);

        long long ans = A + B;
        if (A == B) {
            ans -= 1;
        }
        printf("%lld\n", ans);
    }

    return 0;
}
