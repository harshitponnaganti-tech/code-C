#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int prev_odd = 0;
    int switches = 0;

    for (int i = 0; i < n; i++) {
        long long x;
        scanf("%lld", &x);
        int is_odd = (x % 2 != 0);

        if (prev_odd && !is_odd) {
            switches++;
        }

        prev_odd = is_odd;
    }

    printf("%d\n", switches);
    return 0;
}
