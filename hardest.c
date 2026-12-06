#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int sa, sb, sc;
        scanf("%d %d %d", &sa, &sb, &sc);

        if (sc < sa && sc < sb) {
            printf("Alice\n");
        } else if (sb < sa && sb < sc) {
            printf("Bob\n");
        } else {
            printf("Draw\n");
        }
    }

    return 0;
}
