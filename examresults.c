#include <stdio.h>

int main(void) {
    int a, b, c;
    if (scanf("%d %d %d", &a, &b, &c) == 3) {
        if (a >= 35 && b >= 35 && c >= 35 && (a + b + c) >= 120) {
            printf("PASS\n");
        } else {
            printf("FAIL\n");
        }
    }
    return 0;
}
