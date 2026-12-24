#include <stdio.h>

int main(void) {
    int X, Y;
    if (scanf("%d %d", &X, &Y) != 2) {
        return 0;
    }

    int after_percent = X - (X / 10);
    int ans = after_percent - Y;

    printf("%d\n", ans);
    return 0;
}
