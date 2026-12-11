#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y, k;
        scanf("%d %d %d", &x, &y, &k);

        int diff = abs(x - y);
        int gap = abs(k - diff);

        if (gap % 2 != 0) {
            printf("-1\n");
        } else {
            printf("%d\n", gap / 2);
        }
    }

    return 0;
}
