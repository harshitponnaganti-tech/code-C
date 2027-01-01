#include <stdio.h>

int main(void) {
    int n, r;
    if (scanf("%d %d", &n, &r) != 2) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        int rating;
        if (scanf("%d", &rating) != 1) {
            return 0;
        }
        if (rating >= r) {
            printf("Good boi\n");
        } else {
            printf("Bad boi\n");
        }
    }

    return 0;
}
