#include <stdio.h>
#include <stdlib.h>

static int cmp_int(const void *a, const void *b) {
    long long x = *(const int *)a;
    long long y = *(const int *)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    int total_a = n * n;
    int total_b = m * m;

    int *a = (int *)malloc((size_t)total_a * sizeof(int));
    int *b = (int *)malloc((size_t)total_b * sizeof(int));
    if (!a || !b) {
        free(a);
        free(b);
        return 1;
    }

    for (int i = 0; i < total_a; i++) {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < total_b; i++) {
        scanf("%d", &b[i]);
    }

    qsort(a, (size_t)total_a, sizeof(int), cmp_int);
    qsort(b, (size_t)total_b, sizeof(int), cmp_int);

    int i = 0, j = 0;
    while (i < total_a && j < total_b) {
        if (a[i] == b[j]) {
            i++;
            j++;
        } else if (a[i] < b[j]) {
            i++;
        } else {
            break;
        }
    }

    if (j == total_b) {
        printf("TRUE\n");
    } else {
        printf("FALSE\n");
    }

    free(a);
    free(b);
    return 0;
}
