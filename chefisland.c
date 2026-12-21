#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int x, y, xr, yr, D;
        scanf("%d %d %d %d %d", &x, &y, &xr, &yr, &D);

        if (x >= xr * D && y >= yr * D) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
