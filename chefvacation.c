#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int X, Y, Z;
        scanf("%d %d %d", &X, &Y, &Z);

        if (X + Y <= Z) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
