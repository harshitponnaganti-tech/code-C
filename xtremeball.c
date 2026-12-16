#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);

        int target = b + 10;
        if (a >= target) {
            printf("0\n");
        } else {
            int diff = target - a;
            int shots = (diff + 2) / 3;
            printf("%d\n", shots);
        }
    }

    return 0;
}
