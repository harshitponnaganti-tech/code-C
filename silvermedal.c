#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        return 0;
    }

    int silver;
    if ((a >= b && a <= c) || (a <= b && a >= c)) {
        silver = a;
    } else if ((b >= a && b <= c) || (b <= a && b >= c)) {
        silver = b;
    } else {
        silver = c;
    }

    printf("%d\n", silver);
    return 0;
}
