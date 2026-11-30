#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a, b, k;
        scanf("%d %d %d", &a, &b, &k);

        int dist = abs(a - b);
        int steps = (dist + k - 1) / k;
        printf("%d\n", steps);
    }

    return 0;
}
