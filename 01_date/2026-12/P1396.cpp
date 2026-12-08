// 最小生成树小变式

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int fa[maxn],sz[maxn];
int n,m,s,t;
typedef struct edge{
    int u,v;
    ll w;
} edge;

vector<edge> e;

bool cmp(const edge &a,const edge &b) {
    return a.w < b.w;
}

void init() {
    for(int i = 1;i <= n;i++) {
        fa[i] = i;
        sz[i] = 1;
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

    if(sz[x] > sz[y]) swap(x,y);
    fa[x] = y;
    sz[y] += sz[x];
}

void solve() {
    cin >> n >> m >> s >> t;
    for(int i = 1;i <= m;i++) {
        int u,v;
        ll w;
        cin >> u >> v >> w;
        e.push_back({u,v,w});
    }
    sort(e.begin(),e.end(),cmp);
    init();
    ll ans = 0;
    for(int i = 0;i < m;i++) {
        int u = e[i].u;
        int v = e[i].v;
        ll w = e[i].w;
        if(find(u) != find(v)) {
            unite(u,v);
            if(find(s) == find(t)) {
                ans = w;
                break;
            }
        }
    }
    cout << ans << '\n';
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