#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        int holidays = 8; // 4 Saturdays (6,13,20,27) + 4 Sundays (7,14,21,28)

        for (int i = 0; i < N; i++) {
            int day;
            scanf("%d", &day);

            // Add festival only if it does not fall on a Saturday or Sunday
            if (day % 7 != 6 && day % 7 != 0) {
                holidays++;
            }
        }

        printf("%d\n", holidays);
    }

    return 0;
}
