#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        // Chef uses as many 4-tyre cars as possible, leaving (n % 4) tyres.
        // Since n is even, the remainder is either 0 or 2.
        // A remainder of 2 is enough to build 1 bike (2 tyres).
        if (n % 4 >= 2) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }

    return 0;
}
