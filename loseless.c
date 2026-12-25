#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int m, n;
        scanf("%d %d", &m, &n);

        int wins = n / 3;
        int ties = n % 3;
        int non_losses = wins + ties;

        int min_losses = (non_losses < m) ? (m - non_losses) : 0;
        printf("%d\n", min_losses);
    }

    return 0;
}
