#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n1, n2, n3;
    if (scanf("%d %d %d", &n1, &n2, &n3) != 3) {
        return 0;
    }

    int *a = (int *)malloc((size_t)n1 * sizeof(int));
    int *b = (int *)malloc((size_t)n2 * sizeof(int));
    int *c = (int *)malloc((size_t)n3 * sizeof(int));
    int *ans = (int *)malloc((size_t)(n1 + n2 + n3) * sizeof(int));

    for (int i = 0; i < n1; i++) scanf("%d", &a[i]);
    for (int i = 0; i < n2; i++) scanf("%d", &b[i]);
    for (int i = 0; i < n3; i++) scanf("%d", &c[i]);

    int i = 0, j = 0, k = 0, m = 0;

    while (i < n1 || j < n2 || k < n3) {
        int cur = 0;
        int has_cur = 0;

        if (i < n1 && (!has_cur || a[i] < cur)) { cur = a[i]; has_cur = 1; }
        if (j < n2 && (!has_cur || b[j] < cur)) { cur = b[j]; has_cur = 1; }
        if (k < n3 && (!has_cur || c[k] < cur)) { cur = c[k]; has_cur = 1; }

        int count = 0;
        if (i < n1 && a[i] == cur) { count++; i++; }
        if (j < n2 && b[j] == cur) { count++; j++; }
        if (k < n3 && c[k] == cur) { count++; k++; }

        if (count >= 2) {
            ans[m++] = cur;
        }
    }

    printf("%d\n", m);
    for (int idx = 0; idx < m; idx++) {
        printf("%d\n", ans[idx]);
    }

    free(a);
    free(b);
    free(c);
    free(ans);
    return 0;
}
