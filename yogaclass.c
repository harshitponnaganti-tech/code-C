#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N, X, Y;
        scanf("%d %d %d", &N, &X, &Y);

        int two_hr_sessions = N / 2;
        int one_hr_sessions = N % 2;
        int total = two_hr_sessions * Y + one_hr_sessions * X;

        printf("%d\n", total);
    }

    return 0;
}
