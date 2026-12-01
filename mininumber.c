#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int count_pos = 0;
        int count_neg = 0;

        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (x == 1) {
                count_pos++;
            } else if (x == -1) {
                count_neg++;
            }
        }

        if (n % 2 != 0) {
            printf("-1\n");
        } else {
            int diff = abs(count_pos - count_neg);
            printf("%d\n", diff / 2);
        }
    }

    return 0;
}
