#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        char balls[6];
        for (int i = 0; i < 6; i++) {
            scanf(" %c", &balls[i]);
        }

        int hattrick = 0;
        for (int i = 0; i <= 3; i++) {
            if (balls[i] == 'W' && balls[i + 1] == 'W' && balls[i + 2] == 'W') {
                hattrick = 1;
                break;
            }
        }

        printf("%s\n", hattrick ? "YES" : "NO");
    }

    return 0;
}
