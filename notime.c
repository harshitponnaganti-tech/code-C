#include <stdio.h>

int main(void) {
    int N, H, x;
    if (scanf("%d %d %d", &N, &H, &x) != 3) {
        return 0;
    }

    int can_solve = 0;
    for (int i = 0; i < N; i++) {
        int T;
        scanf("%d", &T);
        if (x + T >= H) {
            can_solve = 1;
        }
    }

    printf("%s\n", can_solve ? "YES" : "NO");
    return 0;
}
