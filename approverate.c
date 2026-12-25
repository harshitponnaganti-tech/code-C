#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

        int dx = abs(x1 - x2);
        int dy = abs(y1 - y2);

        if (dx == dy) {
            printf("1\n");
        } else if ((x1 + y1) % 2 == (x2 + y2) % 2) {
            printf("2\n");
        } else {
            printf("-1\n");
        }
    }

    return 0;
}
