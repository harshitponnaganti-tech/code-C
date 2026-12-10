#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int max_points = -1;
        int best_player = 1;

        for (int i = 1; i <= 22; i++) {
            int runs, wickets;
            scanf("%d %d", &runs, &wickets);

            int points = runs + 20 * wickets;
            if (points > max_points) {
                max_points = points;
                best_player = i;
            }
        }

        printf("%d\n", best_player);
    }

    return 0;
}
