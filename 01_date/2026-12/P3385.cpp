// bellman-fold：判断负权环的存在性

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e3 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct Edge{
    int u,v;
    ll w;
} E;

vector<E> edges;
int n,m;
ll dist[maxn];

bool bellman_fold(int s) {
    fill(dist+1,dist+n+1,LINF);
    dist[s] = 0;

    for(int i = 1;i <= n;i++) {
        bool changed = false;
        for(const E &e : edges) {
            if(dist[e.u] == LINF) continue;
            ll nd = dist[e.u] + e.w;
            if(nd < dist[e.v]) {
                dist[e.v] = nd;
                changed = true;
            }
        }
        if(!changed) return false;
        if(i == n) return true;
    }
    return false;
}

void solve() {
    cin >> n >> m;
    edges.clear();
    for(int i = 1;i <= m;i++) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        edges.push_back({u,v,w});
        if(w >= 0) edges.push_back({v,u,w});
    }
    if(bellman_fold(1)) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}