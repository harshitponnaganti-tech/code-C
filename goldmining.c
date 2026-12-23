#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, x, y;
        scanf("%d %d %d", &n, &x, &y);

        long long capacity = (long long)(n + 1) * y;
        if (capacity >= x) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
