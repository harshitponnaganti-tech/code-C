#include <stdio.h>
#include <stdlib.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        int x, y;
        scanf("%d %d", &x, &y);
        
        int diff = abs(x - y);
        // Ceiling of (diff / 2.0) using integer division
        int ans = (diff + 1) / 2;
        
        printf("%d\n", ans);
    }
    
    return 0;
}
