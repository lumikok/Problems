#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 2e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int fa[1005],sz[1005];
int n,k;
int x[1005],y[1005];

typedef struct edge{
    int u,v;
    double w;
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
    cin >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> x[i] >> y[i];
    }
    for(int i = 1;i <= n;i++) {
        for(int j = i+1;j <= n;j++) {
            double w = hypot(x[i] - x[j],y[i] - y[j]);
            e.push_back({i,j,w});
        }
    }
    sort(e.begin(),e.end(),cmp);
    init();
    int cnt = n;
    for(int i = 0;i < n*(n-1)/2;i++) {
        int u = e[i].u;
        int v = e[i].v;
        double w = e[i].w;
        if(find(u) == find(v)) continue;
        if(cnt == k) {
            cout << fixed << setprecision(2) << w << '\n';
            return;
        }
        if(find(u) != find(v)) {
            unite(u,v);
            cnt--;
        }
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