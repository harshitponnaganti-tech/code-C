#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long x, y;
        scanf("%lld %lld", &x, &y);

        long long minutes = 0;
        long long added_heat = 0;

        while (y + added_heat < x) {
            minutes++;
            added_heat += minutes;
        }

        printf("%lld\n", minutes);
    }

    return 0;
}
