#include <stdio.h>
#include <stdlib.h>

int* findSuperstarDishes(int a[], int n, int* returnSize) {
    int cand1 = 0, cand2 = 0;
    int count1 = 0, count2 = 0;

    for (int i = 0; i < n; i++) {
        if (count1 > 0 && a[i] == cand1) {
            count1++;
        } else if (count2 > 0 && a[i] == cand2) {
            count2++;
        } else if (count1 == 0) {
            cand1 = a[i];
            count1 = 1;
        } else if (count2 == 0) {
            cand2 = a[i];
            count2 = 1;
        } else {
            count1--;
            count2--;
        }
    }

    count1 = 0;
    count2 = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == cand1) {
            count1++;
        } else if (a[i] == cand2) {
            count2++;
        }
    }

    int* res = (int*)malloc(2 * sizeof(int));
    *returnSize = 0;

    if (count1 > n / 3) {
        res[(*returnSize)++] = cand1;
    }
    if (count2 > n / 3) {
        res[(*returnSize)++] = cand2;
    }

    if (*returnSize == 2 && res[0] > res[1]) {
        int temp = res[0];
        res[0] = res[1];
        res[1] = temp;
    }

    return res;
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int* a = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int returnSize = 0;
    int* result = findSuperstarDishes(a, n, &returnSize);

    for (int i = 0; i < returnSize; i++) {
        printf("%d%s", result[i], (i == returnSize - 1) ? "" : " ");
    }
    printf("\n");

    free(a);
    free(result);
    return 0;
}
