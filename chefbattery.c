#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) {
        return 0;
    }

    while (T--) {
        int N;
        scanf("%d", &N);

        if (N == 50) {
            printf("0\n");
            continue;
        }

        int visited[101] = {0};
        int queue[105];
        int dist[105];
        int front = 0, back = 0;

        visited[N] = 1;
        queue[back] = N;
        dist[back] = 0;
        back++;

        int ans = -1;
        while (front < back) {
            int cur = queue[front];
            int d = dist[front];
            front++;

            if (cur == 50) {
                ans = d;
                break;
            }

            int next_charge = cur + 2;
            if (next_charge <= 100 && !visited[next_charge]) {
                visited[next_charge] = 1;
                queue[back] = next_charge;
                dist[back] = d + 1;
                back++;
            }

            int next_use = cur - 3;
            if (next_use >= 0 && !visited[next_use]) {
                visited[next_use] = 1;
                queue[back] = next_use;
                dist[back] = d + 1;
                back++;
            }
        }

        printf("%d\n", ans);
    }

    return 0;
}
