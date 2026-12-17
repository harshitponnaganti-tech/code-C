#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        long long z, y, a, b, c;
        scanf("%lld %lld %lld %lld %lld", &z, &y, &a, &b, &c);
        
        long long remaining = z - y;
        long long total_sports_cost = a + b + c;
        
        if (remaining >= total_sports_cost) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    
    return 0;
}
