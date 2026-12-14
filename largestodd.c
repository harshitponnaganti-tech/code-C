#include <stdio.h>
#include <string.h>

void findLargestOddSubstring(char num[]) {
    int n = strlen(num);
    int lastOddIdx = -1;

    for (int i = n - 1; i >= 0; i--) {
        int digit = num[i] - '0';
        if (digit % 2 != 0) {
            lastOddIdx = i;
            break;
        }
    }

    if (lastOddIdx == -1) {
        printf("-1\n");
    } else {
        for (int i = 0; i <= lastOddIdx; i++) {
            putchar(num[i]);
        }
        putchar('\n');
    }
}
