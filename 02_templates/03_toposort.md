# 拓扑排序 | Kahn 算法

## 模版

邻接表和入度（`u → v` 表示 `u` 排在 `v` 前）：

```cpp
vector<int> g[maxn];
int indeg[maxn];
vector<int> order;
```

算法函数：

```cpp
bool toposort() {
    order.clear();
    vector<int> deg(indeg, indeg + n + 1);  // 保留原始入度
    queue<int> q;

    for (int u = 1; u <= n; u++) {
        if (deg[u] == 0) q.push(u);
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        order.push_back(u);

        for (int v : g[u]) {
            if (--deg[v] == 0) q.push(v);
        }
    }

    return (int)order.size() == n;
}
```

使用：建边时 `g[u].push_back(v); ++indeg[v];`。调用 `toposort()`，返回 `true` 时取 `order`，返回 `false` 表示有环。
