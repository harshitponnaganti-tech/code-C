#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x;
        scanf("%d", &x);

        if (x > 65) {
            printf("Overload\n");
        } else if (x < 35) {
            printf("Underload\n");
        } else {
            printf("Normal\n");
        }
    }

    return 0;
}
