#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int degree = 0;
        for (int i = 0; i < n; i++) {
            int coeff;
            scanf("%d", &coeff);
            if (coeff != 0) {
                degree = i;
            }
        }

        printf("%d\n", degree);
    }

    return 0;
}
