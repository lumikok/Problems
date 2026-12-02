// bellman-ford：最多走k条边最短路（含负边）

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 505;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct Edge{
    int u,v;
    ll w;
} Edge;

vector<Edge> edges(10005);
int n,m,k;
ll dist[maxn];
ll backup[maxn];

void bellman_ford_k(int s) {
    fill(dist+1,dist+n+1,LINF);
    dist[s] = 0;

    for(int i = 1;i <= k;i++) {
        copy(dist+1,dist+n+1,backup+1);
        for(const Edge &e : edges) {
            if(backup[e.u] == LINF) continue;
            dist[e.v] = min(dist[e.v],backup[e.u] + e.w);
        }
    }
}

void solve() {
    cin >> n >> m >> k;
    for(int i = 1;i <= m;i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }
    bellman_ford_k(1);
    if(dist[n] == LINF) cout << "impossible\n";
    else cout << dist[n] << '\n';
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