// dijkstra-单源最短路模版

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

typedef struct Edge{
    int to;
    ll w;
} Edge;

int n,m,s;
vector<Edge> g[maxn];
ll dist[maxn];

void dijkstra(int s) {
    fill(dist+1,dist+n+1,LINF);

    typedef pair<ll,int> P;
    priority_queue<P,vector<P>,greater<P>> q;
    q.push({0,s});
    dist[s] = 0;
    
    while(!q.empty()) {
        int d = q.top().first;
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

void solve() {
    cin >> n >> m >> s;
    for(int i = 1;i <= m;i++) {
        int u,v,w;
        cin >> u >> v >> w;
        g[u].push_back({v,w});
    }
    dijkstra(s);

    for(int i = 1;i <= n;i++) {
        cout << dist[i] << (i == n ? '\n' : ' ');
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