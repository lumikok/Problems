// prim°æ

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 305;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
ll g[maxn][maxn];
bool vis[maxn];
ll best[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v;
        ll c;
        cin >> u >> v >> c;
        g[u][v] = c;
        g[v][u] = c;
    }
    fill(best+1,best+n+1,INF);
    fill(vis+1,vis+n+1,false);
    best[1] = 0;
    ll ans = 0;
    int cnt = 0;
    int count = 0;
    for(int i = 1;i <= n;i++) {
        int u = -1;
        for(int v = 1;v <= n;v++) {
            if(vis[v]) continue;
            if(u == -1 || best[v] < best[u]) u = v;
        }

        vis[u] = true;
        count++;
        ans = max(ans,best[u]);
        if(count == n) break;

        for(int v = 1;v <= n;v++) {
            if(vis[v]) continue;
            if(!g[u][v]) continue;
            best[v] = min(best[v],g[u][v]);
        }
    }
    cout << count-1 << " " << ans << '\n';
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