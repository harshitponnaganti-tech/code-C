#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, a, b;
        scanf("%d %d %d", &x, &a, &b);

        int max_solubility_per_100ml = a + (100 - x) * b;
        int total_sugar = max_solubility_per_100ml * 10;

        printf("%d\n", total_sugar);
    }

    return 0;
}
