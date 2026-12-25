#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int X, Y;
        scanf("%d %d", &X, &Y);

        if (Y == X) {
            printf("%d\n", 2 * Y - 1);
        } else {
            printf("%d\n", X + Y - 1);
        }
    }

    return 0;
}
