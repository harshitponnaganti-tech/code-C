#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n;
        scanf("%lld", &n);

        // Any N >= 2 can be formed with 2s and 7s except 1, 3, and 5.
        if (n == 1 || n == 3 || n == 5) {
            printf("NO\n");
        } else {
            printf("YES\n");
        }
    }

    return 0;
}
