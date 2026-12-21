#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int k;
        scanf("%d", &k);

        int odd_moves = (k + 1) / 2;
        int even_moves = k / 2;
        int position = 3 * odd_moves - even_moves;

        printf("%d\n", position);
    }

    return 0;
}
