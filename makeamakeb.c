#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);

    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);

        while (a < b) {
            a *= 2;
        }
        while (b < a) {
            b *= 2;
        }

        if (a == b) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
