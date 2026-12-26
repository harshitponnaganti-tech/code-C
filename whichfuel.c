#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int x, y, a, b, k;
        scanf("%d %d %d %d %d", &x, &y, &a, &b, &k);

        int petrol = x + (a * k);
        int diesel = y + (b * k);

        if (petrol < diesel) {
            printf("PETROL\n");
        } else if (diesel < petrol) {
            printf("DIESEL\n");
        } else {
            printf("SAME PRICE\n");
        }
    }

    return 0;
}
