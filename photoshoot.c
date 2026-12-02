#include <stdio.h>
#include <stdlib.h>

static void solve(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return;
    }

    int *a = (int *)malloc((size_t)n * sizeof(int));
    int *pos_of_height = (int *)calloc((size_t)n + 1, sizeof(int));
    if (!a || !pos_of_height) {
        free(a);
        free(pos_of_height);
        return;
    }

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        if (a[i] > 0) {
            pos_of_height[a[i]] = i + 1; /* 1-based position */
        }
    }

    /*
     * Maintain the current arrangement of placed (taller) students.
     * curr[0..placed-1] stores heights placed so far.
     */
    int *curr = (int *)malloc((size_t)n * sizeof(int));
    int *next = (int *)malloc((size_t)n * sizeof(int));
    if (!curr || !next) {
        free(a);
        free(pos_of_height);
        free(curr);
        free(next);
        return;
    }

    int placed = 0;
    int possible = 1;

    /* Process students from tallest (n) down to shortest (1). */
    for (int h = n; h >= 1; h--) {
        int req_pos = pos_of_height[h]; /* 0 if unrestricted */

        /*
         * With `placed` taller students already in `curr[0..placed-1]`,
         * there are `placed + 1` possible 1-based insertion slots: 1 .. placed + 1.
         * Valid slots satisfy |2*(slot - 1) - placed| <= 1:
         *   min_slot = placed / 2 + 1
         *   max_slot = (placed + 1) / 2 + 1
         */
        int min_slot = placed / 2 + 1;
        int max_slot = (placed + 1) / 2 + 1;

        int chosen_slot = -1;
        if (req_pos != 0) {
            if (req_pos >= min_slot && req_pos <= max_slot) {
                chosen_slot = req_pos;
            } else {
                possible = 0;
                break;
            }
        } else {
            chosen_slot = min_slot;
        }

        /* Insert height h at 1-based `chosen_slot` (0-based index `chosen_slot - 1`). */
        int idx = chosen_slot - 1;
        for (int i = 0; i < idx; i++) {
            next[i] = curr[i];
        }
        next[idx] = h;
        for (int i = idx; i < placed; i++) {
            next[i + 1] = curr[i];
        }

        placed++;
        int *tmp = curr;
        curr = next;
        next = tmp;
    }

    if (!possible) {
        printf("-1\n");
    } else {
        for (int i = 0; i < n; i++) {
            if (i > 0) {
                putchar(' ');
            }
            printf("%d", curr[i]);
        }
        putchar('\n');
    }

    free(a);
    free(pos_of_height);
    free(curr);
    free(next);
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    while (t--) {
        solve();
    }
    return 0;
}
