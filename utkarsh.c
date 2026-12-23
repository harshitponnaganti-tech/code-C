#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        char first, second, third;
        char x, y;
        scanf(" %c %c %c", &first, &second, &third);
        scanf(" %c %c", &x, &y);

        if (first == x || first == y) {
            printf("%c\n", first);
        } else if (second == x || second == y) {
            printf("%c\n", second);
        } else {
            printf("%c\n", third);
        }
    }

    return 0;
}
