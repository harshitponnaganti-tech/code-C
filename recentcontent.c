#include <stdio.h>
#include <string.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n;
        scanf("%d", &n);

        int start38_count = 0;
        int ltime108_count = 0;
        char code[20];

        for (int i = 0; i < n; i++) {
            scanf("%19s", code);
            if (strcmp(code, "START38") == 0) {
                start38_count++;
            } else if (strcmp(code, "LTIME108") == 0) {
                ltime108_count++;
            }
        }

        printf("%d %d\n", start38_count, ltime108_count);
    }

    return 0;
}
