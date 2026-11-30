#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);

        long long *f = (long long *)malloc((size_t)n * sizeof(long long));
        long long *c = (long long *)malloc((size_t)m * sizeof(long long));

        for (int i = 0; i < n; i++) {
            scanf("%lld", &f[i]);
        }
        for (int j = 0; j < m; j++) {
            scanf("%lld", &c[j]);
        }

        int i = 0, j = 0;
        int current_channel = 1;
        int switches = 0;

        while (i < n && j < m) {
            int event_channel;
            if (f[i] < c[j]) {
                event_channel = 1;
                i++;
            } else {
                event_channel = 2;
                j++;
            }

            if (event_channel != current_channel) {
                switches++;
                current_channel = event_channel;
            }
        }

        while (i < n) {
            if (1 != current_channel) {
                switches++;
                current_channel = 1;
            }
            i++;
        }

        while (j < m) {
            if (2 != current_channel) {
                switches++;
                current_channel = 2;
            }
            j++;
        }

        printf("%d\n", switches);

        free(f);
        free(c);
    }

    return 0;
}
