#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        if (n == 3 || n == 4 || n >= 6) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
