# dijkstra | 单源最短路

只用于非负边权。调用 `dijkstra(s)` 后，`dist[v]` 是最短距离，`LINF` 表示不可达。

## 模版

Edge结构体和建图邻接表：

```cpp
typedef struct Edge {
    int to; // 边的终点
    ll w; // long long，边权
} Edge;
vector<Edge> g[maxn]; // 邻接表
ll dist[maxn];
```

算法函数：

```cpp
void dijkstra(int s) {
    fill(dist+1,dist+n+1,LINF);

    typedef pair<ll,int> P;
    priority_queue<P,vector<P>,greater<P>> q;
    q.push({0,s});
    dist[s] = 0;

    while(!q.empty()) {
        ll d = q.top().first;
        int u = q.top().second;
        q.pop();

        if(d != dist[u]) continue;

        for(const Edge &e : g[u]) {
            int v = e.to;
            ll w = e.w;

            if(d + w < dist[v]) {
                dist[v] = d + w;
                q.push({dist[v],v});
            }
        }
    }
}
```
