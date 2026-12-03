// DAG DP，有向无环图
// DP + 拓扑排序

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1505;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,m;
typedef struct edge {
    int to;
    int w;
} edge;
vector<edge> g[maxn];
int indeg[maxn];
vector<int> ans;
ll dp[maxn];

void toposort() {
    queue<int> q;
    for(int i = 1;i <= n;i++) {
        if(indeg[i] == 0)
            q.push(i);
    }

    while(!q.empty()) {
        int u  = q.front();
        q.pop();
        ans.push_back(u);

        for(const edge &e : g[u]) {
            int v = e.to;
            indeg[v]--;
            if(indeg[v] == 0) q.push(v);
        }
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v,w;
        cin >> u >> v >> w;
        g[u].push_back({v,w});
        indeg[v]++;
    }
    toposort();
    fill(dp+1,dp+n+1,-LINF);

    dp[1] = 0;
    for(int u : ans) {
        if(dp[u] == -LINF) continue;
        for(const edge &e : g[u]) {
            dp[e.to] = max(dp[e.to],dp[u] + e.w);
        }
    }
    if(dp[n] == -LINF) cout << -1 << '\n';
    else cout << dp[n] << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}