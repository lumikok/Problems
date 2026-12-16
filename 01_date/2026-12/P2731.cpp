#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct edge{
    int to,id;
} edge;

vector<edge> g[505];
int m;
int deg[505];
bool used[1025];
vector<int> ans;

bool cmp(edge &a,edge &b) {
    return a.to > b.to;
}

void dfs(int u) {
    while(!g[u].empty()) {
        edge e = g[u].back();
        g[u].pop_back();
        if(used[e.id]) continue;

        used[e.id] = true;
        dfs(e.to);
    }
    ans.push_back(u);
}

void solve() {
    cin >> m;
    for(int i = 1;i <= m;i++) {
        int u,v;
        cin >> u >> v;
        g[u].push_back({v,i});
        g[v].push_back({u,i});
        deg[u]++;
        deg[v]++;
    }

    int s = -1,firstOdd = -1,odd = 0;
    for(int u = 1;u <= 500;u++) {
        if(deg[u] == 0) continue;
        if(s == -1) s = u;
        if(deg[u] % 2 == 1) {
            if(firstOdd == -1) firstOdd = u;
            odd++;
        }
    }
    if(odd == 2) s = firstOdd;

    for(int i = 1;i <= 500;i++) {
        sort(g[i].begin(),g[i].end(),cmp);
    }
    dfs(s);
    reverse(ans.begin(),ans.end());
    for(int v : ans) {
        cout << v << '\n';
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