# BFS | 网格最短步数

**可用于**：四方向走网格，每次移动代价都是 1，求从起点到各格的最少步数。坐标从 `1` 开始，`'*'` 是障碍。

## 模板

```cpp
int n,m;
char g[maxn][maxn];
int dist[maxn][maxn];
int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};

void bfs(int sx,int sy) {
    memset(dist,-1,sizeof(dist));
    queue<pair<int,int>> q;
    dist[sx][sy] = 0;
    q.push({sx,sy});

    while(!q.empty()) {
        auto [x,y] = q.front();
        q.pop();

        for(int i = 0;i < 4;i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if(nx < 1 || nx > n || ny < 1 || ny > m) continue;
            if(g[nx][ny] == '*' || dist[nx][ny] != -1) continue;

            dist[nx][ny] = dist[x][y] + 1;
            q.push({nx,ny});
        }
    }
}
```

使用：确保起点可走，调用 `bfs(sx,sy)`；`dist[ex][ey]` 是最少步数，`-1` 表示不可达。入队时更新 `dist`，不另开 `vis`。
