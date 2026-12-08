#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y;
        if (scanf("%d %d", &x, &y) != 2) {
            break;
        }

        int max_by_bananas = x / 2;
        int max_chaats = (max_by_bananas < y) ? max_by_bananas : y;

        printf("%d\n", max_chaats);
    }

    return 0;
}
