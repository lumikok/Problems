// Floyd：按时间开放中转点
// OK

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 205;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,m;
ll dist[maxn][maxn];
int nodeTime[maxn];

void floyd(int k) {
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < n;j++) {
            if(dist[i][k] == LINF || dist[k][j] == LINF) continue;
            dist[i][j] = min(dist[i][j],dist[i][k] + dist[k][j]);
        }
    }
}

void solve() {
    cin >> n >> m;
    for(int i = 0;i < n;i++) {
        cin >> nodeTime[i];
    }
    for(int i = 0;i < n;i++) {
        fill(dist[i],dist[i]+n,LINF);
        dist[i][i] = 0;
    }
    for(int i = 1;i <= m;i++) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        dist[u][v] = min(dist[u][v],w);
        dist[v][u] = min(dist[v][u],w);
    }
    int q;
    cin >> q;
    int k = 0;
    while(q--) {
        int x,y,ti;
        cin >> x >> y >> ti;
        while(k < n && nodeTime[k] <= ti) {
            floyd(k);
            k++;
        }
        if(nodeTime[x] > ti || nodeTime[y] > ti) {
            cout << -1 << '\n';
            continue;
        }
        if(dist[x][y] == LINF) cout << -1 << '\n';
        else cout << dist[x][y] << '\n';
    }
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