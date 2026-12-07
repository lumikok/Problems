#include <bits/stdc++.h>
using namespace std;

const int maxn = 1005;
int n, m;
int x[maxn], y[maxn];
int fa[maxn], siz[maxn];

struct Edge {
    int u, v;
    double w;
};

bool cmp(const Edge &a, const Edge &b) {
    return a.w < b.w;
}

int find(int x) {
    if (fa[x] != x) fa[x] = find(fa[x]);
    return fa[x];
}

bool unite(int u, int v) {
    u = find(u);
    v = find(v);
    if (u == v) return false;
    if (siz[u] < siz[v]) swap(u, v);
    fa[v] = u;
    siz[u] += siz[v];
    return true;
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        fa[i] = i;
        siz[i] = 1;
    }

    int cnt = n;  // 当前连通块个数
    for (int i = 1; i <= m; i++) {
        int u, v;
        cin >> u >> v;
        if (unite(u, v)) cnt--;  // 旧路只合并，不计长度
    }

    double ans = 0;
    if (cnt > 1) {
        vector<Edge> edges;
        edges.reserve(n * (n - 1) / 2);
        for (int i = 1; i <= n; i++) {
            for (int j = i + 1; j <= n; j++) {
                if (find(i) == find(j)) continue;
                double w = hypot(x[i] - x[j], y[i] - y[j]);
                edges.push_back({i, j, w});
            }
        }

        sort(edges.begin(), edges.end(), cmp);
        for (const Edge &e : edges) {
            if (!unite(e.u, e.v)) continue;
            ans += e.w;
            cnt--;
            if (cnt == 1) break;
        }
    }

    cout << fixed << setprecision(2) << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}