#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int r, c, dist;
} Node;

static int bfs(int n, int sx, int sy, int ex, int ey, int bx, int by) {
    if (sx == ex && sy == ey) {
        return 0;
    }

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    int visited[25][25] = {0};
    Node queue[650];
    int front = 0, back = 0;

    visited[bx][by] = 1;
    visited[sx][sy] = 1;
    queue[back++] = (Node){sx, sy, 0};

    while (front < back) {
        Node cur = queue[front++];

        for (int i = 0; i < 4; i++) {
            int nr = cur.r + dr[i];
            int nc = cur.c + dc[i];

            if (nr < 1 || nr > n || nc < 1 || nc > n) {
                continue;
            }
            if (visited[nr][nc]) {
                continue;
            }
            if (nr == ex && nc == ey) {
                return cur.dist + 1;
            }

            visited[nr][nc] = 1;
            queue[back++] = (Node){nr, nc, cur.dist + 1};
        }
    }

    return -1;
}

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, sx, sy, ex, ey, bx, by;
        scanf("%d %d %d %d %d %d %d", &n, &sx, &sy, &ex, &ey, &bx, &by);
        printf("%d\n", bfs(n, sx, sy, ex, ey, bx, by));
    }

    return 0;
}
