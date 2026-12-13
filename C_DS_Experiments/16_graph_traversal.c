#include <stdio.h>
#define MAX 20
int a[MAX][MAX], seen[MAX], n;
void dfs(int v) {
    int i;
    seen[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++) {
        if (a[v][i] && !seen[i]) {
            dfs(i);
        }
    }
}
void bfs(int start) {
    int q[MAX], f = 0, r = 0, i, v;
    for (i = 0; i < n; i++) {
        seen[i] = 0;
    }
    q[r++] = start;
    seen[start] = 1;
    while (f < r) {
        v = q[f++];
        printf("%d ", v);
        for (i = 0; i < n; i++) {
            if (a[v][i] && !seen[i]) {
                seen[i] = 1;
                q[r++] = i;
            }
        }
    }
}
int main(void) {
    int i, j, ch, s;
    printf("Number of vertices (max %d): ", MAX);
    scanf("%d", &n);
    if (n < 1 || n > MAX) {
        return 1;
    }
    printf("Enter adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    do {
        printf("\n1.DFS 2.BFS 0.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 1 || ch == 2) {
            printf("Start vertex (0 to %d): ", n - 1);
            scanf("%d", &s);
            if (s < 0 || s >= n) {
                continue;
            }
            for (i = 0; i < n; i++) {
                seen[i] = 0;
            }
            if (ch == 1) {
                dfs(s);
            } else {
                bfs(s);
            }
            printf("\n");
        }
    } while (ch);
    return 0;
}
