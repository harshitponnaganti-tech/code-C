#include <stdio.h>

int main(void) {
    int n, s;
    if (scanf("%d %d", &n, &s) == 2) {
        int five_set_matches = s - 4 * n;
        if (five_set_matches < 0) {
            five_set_matches = 0;
        }
        printf("%d\n", five_set_matches);
    }
    return 0;
}
