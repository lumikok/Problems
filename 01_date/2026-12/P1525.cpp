#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,m;
typedef struct edge {
    int u;
    int v;
    ll w;
} edge;

int color[maxn];
vector<edge> g;
bool cmp(edge &a,edge &b) {
    return a.w > b.w;
}
int fa[maxn*2];

void init() {
    for(int i = 1;i <= 2*n;i++) {
        fa[i] = i;
    }
}

int find(int x) {
    if(fa[x] != x) {
        fa[x] = find(fa[x]);
    }
    return fa[x];
}

void unite(int x,int y) {
    x = find(x);
    y = find(y);

    if(x == y) return;

    fa[x] = y;
}

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        g.push_back({u,v,w});
    }
    sort(g.begin(),g.end(),cmp);
    init();
    for(int i = 0;i < m;i++) {
        int u = g[i].u;
        int v = g[i].v;
        if(find(u) == find(v)) {
            cout << g[i].w << '\n';
            return;
        }
        unite(u,v+n);
        unite(v,u+n);
    }
    cout << 0 << '\n';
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