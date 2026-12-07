#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int fa[5005],sz[5005];
int n,m;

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
    int k;
    cin >> n >> m >> k;
    if(n == k) {
        cout << "0\n";
        return;
    }
    for(int i = 1;i <= m;i++) {
        int x,y;
        ll z;
        cin >> x >> y >> z;
        e.push_back({x,y,z});
    }
    ll ans = 0;
    int cnt = 0;
    sort(e.begin(),e.end(),cmp);
    init();
    for(int i = 0;i < m;i++) {
        int u = e[i].u;
        int v = e[i].v;
        ll w = e[i].w;
        if(find(u) != find(v)) {
            unite(u,v);
            cnt++;
            ans += w;
            if(cnt == n-k) break;
        }
    }
    if(cnt == n-k) cout << ans << '\n';
    else cout << "No Answer\n";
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