#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a[10];
        for (int i = 0; i < 10; i++) {
            scanf("%d", &a[i]);
        }

        int team1 = a[0] + a[2] + a[4] + a[6] + a[8];
        int team2 = a[1] + a[3] + a[5] + a[7] + a[9];

        if (team1 > team2) {
            printf("1\n");
        } else if (team2 > team1) {
            printf("2\n");
        } else {
            printf("0\n");
        }
    }

    return 0;
}
