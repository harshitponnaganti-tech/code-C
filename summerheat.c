#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int xa, xb, Xa, Xb;
        scanf("%d %d %d %d", &xa, &xb, &Xa, &Xb);

        int count_a = Xa / xa;
        int count_b = Xb / xb;

        printf("%d\n", count_a + count_b);
    }

    return 0;
}
