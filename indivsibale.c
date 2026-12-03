#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        for (int k = 1; k < 100; k++) {
            if (a % k != 0 && b % k != 0 && c % k != 0) {
                printf("%d\n", k);
                break;
            }
        }
    }
    return 0;
}
