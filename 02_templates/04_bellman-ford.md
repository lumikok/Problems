# Bellman–Ford | 单源最短路

边表（点编号 `1..n`，`LINF` 表示不可达）：

```cpp
struct Edge {
    int u, v;
    ll w;
};
vector<Edge> edges;
int n;
ll dist[maxn], backup[maxn];
```

## 普通版

**可用于**：有负权边的单源最短路（不限制边数）；判断从起点 `s` 可达的负环，如 P3385。返回 `true` 表示发现可达负环；返回 `false` 时，`dist` 是最短距离。

```cpp
bool bellman_ford(int s) {
    fill(dist + 1, dist + n + 1, LINF);
    dist[s] = 0;

    for (int i = 1; i <= n; i++) {
        bool changed = false;
        for (const Edge &e : edges) {
            if (dist[e.u] == LINF) continue;
            ll nd = dist[e.u] + e.w;
            if (nd < dist[e.v]) {
                dist[e.v] = nd;
                changed = true;
            }
        }
        if (!changed) return false;
        if (i == n) return true;  // 第 n 轮仍能松弛
    }
    return false;
}
```

## 限边数版

**可用于**：求从 `s` 出发，**最多走 `k` 条边**的最短路，允许负权边，如 U520022。每轮只读 `backup`，防止一轮连续走多条边。这个版本不用于判负环。

```cpp
void bellman_ford_k(int s, int k) {
    fill(dist + 1, dist + n + 1, LINF);
    dist[s] = 0;

    for (int i = 1; i <= k; i++) {
        copy(dist + 1, dist + n + 1, backup + 1);
        for (const Edge &e : edges) {
            if (backup[e.u] == LINF) continue;
            dist[e.v] = min(dist[e.v], backup[e.u] + e.w);
        }
    }
}
```

建边：`edges.push_back({u, v, w});`。无向边存两个方向；多组输入记得 `edges.clear()`。
