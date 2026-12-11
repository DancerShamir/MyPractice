#include <stdio.h>

#define MAXN 32

int n;
int grid[MAXN][MAXN];
int visited[MAXN][MAXN];

int dx[4] = {-1, 1, 0, 0};
int dy[4] = {0, 0, -1, 1};
int queue[MAXN * MAXN][2];

void bfs(int sx, int sy) {
    int front = 0, rear = 0;
    queue[rear][0] = sx;
    queue[rear][1] = sy;
    rear++;
    visited[sx][sy] = 1;

    while (front < rear) {
        int x = queue[front][0];
        int y = queue[front][1];
        front++;

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if (nx >= 0 && nx < n && ny >= 0 && ny < n &&
                grid[nx][ny] == 0 && !visited[nx][ny]) {
                visited[nx][ny] = 1;
                queue[rear][0] = nx;
                queue[rear][1] = ny;
                rear++;
            }
        }
    }
}

int main() {
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &grid[i][j]);
        }
    }

    
    for (int i = 0; i < n; i++) {
        if (grid[i][0] == 0 && !visited[i][0]) bfs(i, 0);
        if (grid[i][n - 1] == 0 && !visited[i][n - 1]) bfs(i, n - 1);
    }
    for (int j = 0; j < n; j++) {
        if (grid[0][j] == 0 && !visited[0][j]) bfs(0, j);
        if (grid[n - 1][j] == 0 && !visited[n - 1][j]) bfs(n - 1, j);
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (grid[i][j] == 0 && !visited[i][j]) {
                grid[i][j] = 2;
            }
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > 0) printf(" ");
            printf("%d", grid[i][j]);
        }
        printf("\n");
    }

    return 0;
}
