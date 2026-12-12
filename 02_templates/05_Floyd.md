# Floyd算法 | 多源最短路

## 存储与初始化

用`dist[i][j]`表示从点`i`到点`j`的最短路长度，若不存在路径则为无穷大。

时间 `O(n³)`；若能从 `i` 经过负环再到 `j`，这一对点没有有限最短路。

初始化：

```cpp
ll dist[maxn][maxn]; // 放在全局

// 1. 初始化dist数组，到自身的距离为0，到其他点的距离为无穷大
for(int i = 1;i <= n;i++) {
    fill(dist[i]+1,dist[i]+n+1,LINF);
    dist[i][i] = 0;
}

// 2. 读入边，更新dist数组
for(int i = 1;i <= m;i++) {
    int u,v;
    ll w;
    cin >> u >> v >> w;
    dist[u][v] = min(dist[u][v],w);
    dist[v][u] = min(dist[v][u],w); // 若是有向图则不需要这行
}
```

## 核心函数

```cpp
void floyd() {
    for(int k = 1;k <= n;k++) {
        for(int i = 1;i <= n;i++) {
            for(int j = 1;j <= n;j++) {
                if(dist[i][k] == LINF || dist[k][j] == LINF) continue;
                dist[i][j] = min(dist[i][j],dist[i][k] + dist[k][j]);
            }
        }
    }
}
```
