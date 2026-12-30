#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }
    while (t--) {
        int n;
        long long x;
        scanf("%d %lld", &n, &x);
        int a[100];
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
            sum += a[i];
        }
        long long extra = x - sum;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] == extra) {
                count++;
            }
        }
        if (count == 1) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}
