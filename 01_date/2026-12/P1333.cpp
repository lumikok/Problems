// 判定有无欧拉路

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 250005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int fa[maxn*2], sz[maxn*2];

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

typedef struct edge {
    int to,id;
} edge;

int deg[maxn*2];

map<string,int> id;
int n = 0;

int getid(string s) {
    auto it = id.find(s);
    if(it != id.end()) return it->second;
    n++;
    fa[n] = n;
    sz[n] = 1;
    return id[s] = n;
}

void solve() {
    string a,b;
    while(cin >> a >> b) {
        int u = getid(a);
        int v = getid(b);
        deg[u]++;
        deg[v]++;
        unite(u,v);
    }
    bool connected = true;
    if(n > 0) {
        int root = find(1);
        for(int i = 2;i <= n;i++) {
            if(find(i) != root) {
                connected = false;
                break;
            }
        }
    }
    if(!connected) {
        cout << "Impossible\n";
        return;
    }
    int odd = 0;
    for(int i = 1;i <= n;i++) {
        if(deg[i] % 2 == 1) odd++;
    }
    if(odd != 0 && odd != 2) {
        cout << "Impossible\n";
        return;
    }
    cout << "Possible\n";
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