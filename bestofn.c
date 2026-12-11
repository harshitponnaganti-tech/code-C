#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y;
        scanf("%d %d", &x, &y);

        int max_wins = (x > y) ? x : y;
        int n = 2 * max_wins - 1;

        printf("%d\n", n);
    }

    return 0;
}
