#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        if (n < 10) {
            printf("Thanks for helping Chef!\n");
        } else {
            printf("-1\n");
        }
    }

    return 0;
}
