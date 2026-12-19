#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int X, Y;
        scanf("%d %d", &X, &Y);

        if (X + 2 >= Y && Y + 1 >= X) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
