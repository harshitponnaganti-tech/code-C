#include <stdio.h>
#include <stdlib.h>

#define MAXN 200005

int head[MAXN], to[2 * MAXN], nxt[2 * MAXN], deg[MAXN];
int edge_cnt = 0;

void add_edge(int u, int v) {
    to[edge_cnt] = v;
    nxt[edge_cnt] = head[u];
    head[u] = edge_cnt++;
    deg[u]++;
}

int parent[MAXN], depth[MAXN], dist_path[MAXN];
int queue[MAXN];

void bfs_from_a(int n, int start) {
    for (int i = 1; i <= n; i++) {
        parent[i] = -1;
        depth[i] = -1;
    }
    int front = 0, back = 0;
    depth[start] = 0;
    queue[back++] = start;

    while (front < back) {
        int u = queue[front++];
        for (int e = head[u]; e != -1; e = nxt[e]) {
            int v = to[e];
            if (depth[v] == -1) {
                depth[v] = depth[u] + 1;
                parent[v] = u;
                queue[back++] = v;
            }
        }
    }
}

void solve() {
    int n, a, b;
    if (scanf("%d %d %d", &n, &a, &b) != 3) return;

    edge_cnt = 0;
    for (int i = 1; i <= n; i++) {
        head[i] = -1;
        deg[i] = 0;
        dist_path[i] = -1;
    }

    for (int i = 0; i < n - 1; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        add_edge(u, v);
        add_edge(v, u);
    }

    // Check if any branching vertex (degree >= 3) exists
    int has_branch = 0;
    for (int i = 1; i <= n; i++) {
        if (deg[i] >= 3) {
            has_branch = 1;
            break;
        }
    }

    if (!has_branch) {
        printf("-1\n");
        return;
    }

    // Find unique path between A and B
    bfs_from_a(n, a);
    int d = depth[b];

    // Multi-source BFS starting from all vertices on the A-B path
    int front = 0, back = 0;
    int curr = b;
    while (curr != -1) {
        dist_path[curr] = 0;
        queue[back++] = curr;
        curr = parent[curr];
    }

    int min_x = n + 1;
    while (front < back) {
        int u = queue[front++];
        if (deg[u] >= 3 && dist_path[u] < min_x) {
            min_x = dist_path[u];
        }
        for (int e = head[u]; e != -1; e = nxt[e]) {
            int v = to[e];
            if (dist_path[v] == -1) {
                dist_path[v] = dist_path[u] + 1;
                queue[back++] = v;
            }
        }
    }

    printf("%d\n", d + 2 * min_x + 2);
}

int main() {
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
