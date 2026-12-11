#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        long long n, x, y, a, b;
        scanf("%lld %lld %lld %lld %lld", &n, &x, &y, &a, &b);

        long long petrol_cross = x * b;
        long long diesel_cross = y * a;

        if (petrol_cross < diesel_cross) {
            printf("PETROL\n");
        } else if (diesel_cross < petrol_cross) {
            printf("DIESEL\n");
        } else {
            printf("ANY\n");
        }
    }

    return 0;
}
