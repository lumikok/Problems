// 最短路
// 多起点，目的地一致：反向建图

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e3 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

typedef struct Edge{
    int v;
    ll w;
} Edge;

vector<Edge> g1[maxn];
vector<Edge> g2[maxn];
int n,m;
ll dist[maxn];

void dijkstra(vector<Edge> g[],int s) {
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
            int v = e.v;
            ll w = e.w;

            if(d + w < dist[v]) {
                dist[v] = d + w;
                q.push({dist[v],v});
            }
        }
    }
}

void solve() {
    ll sum = 0;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v,w;
        cin >> u >> v >> w;
        g1[u].push_back({v,w});
        g2[v].push_back({u,w});
    }
    dijkstra(g1,1);
    for(int i = 1;i <= n;i++) {
        sum += dist[i];
    }
    dijkstra(g2,1);
    for(int i = 1;i <= n;i++) {
        sum += dist[i];
    }
    cout << sum << '\n';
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