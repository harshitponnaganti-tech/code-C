#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int A, B, C, D;
        scanf("%d %d %d %d", &A, &B, &C, &D);

        int count = 0;
        for (int x = 1; x <= 8; x++) {
            if ((x >= A && x <= B) || (x >= C && x <= D)) {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
