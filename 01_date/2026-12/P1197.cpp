// 离线处理，并查集
// 先把所有没被移除的点unite了，然后倒序恢复这些点，合并两个独立的块时cnt--

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 4e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int fa[maxn];
int n,m;
vector<int> g[maxn];

void init() {
    for(int i = 0;i < n;i++) {
        fa[i] = i;
    }
}

int find(int x) {
    if(fa[x] != x) {
        fa[x] = find(fa[x]);
    }
    return fa[x];
}

bool unite(int x,int y) {
    x = find(x);
    y = find(y);

    if(x == y) return false;

    fa[x] = y;
    return true;
}

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    int k;
    cin >> k;
    vector<int> b;
    vector<int> removed(n+1);
    for(int i = 1;i <= k;i++) {
        int x;
        cin >> x;
        b.push_back(x);
        removed[x] = 1;
    }
    vector<int> ans(k+1);
    init();
    int cnt = n-k;
    for(int i = 0;i < n;i++) {
        if(removed[i]) continue;
        for(int v : g[i]) {
            if(!removed[v] && unite(i,v)) cnt--;
        }
    }
    ans[k] = cnt;
    for(int i = k-1;i >= 0;i--) {
        int x = b[i];
        removed[x] = 0;
        cnt++;
        for(int v : g[x]) {
            if(!removed[v] && unite(x,v)) cnt--;
        }
        ans[i] = cnt;
    }
    for(int i = 0;i <= k;i++) {
        cout << ans[i] << '\n';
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