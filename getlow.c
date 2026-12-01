#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int min_val = a;
        if (b < min_val) {
            min_val = b;
        }
        if (c < min_val) {
            min_val = c;
        }

        int total = (a + b + c) - min_val;
        printf("%d\n", total);
    }

    return 0;
}
