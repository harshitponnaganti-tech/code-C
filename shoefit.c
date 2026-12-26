#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        int sum = a + b + c;
        if (sum == 1 || sum == 2) {
            printf("1\n");
        } else {
            printf("0\n");
        }
    }

    return 0;
}
