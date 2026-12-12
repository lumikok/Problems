// Å·À­Â·

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 128;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct edge {
    int to;
    int id;
} edge;

vector<edge> g[maxn];
int deg[maxn];
bool used[3005];
vector<int> ans;

bool cmp(const edge &a,const edge &b) {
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
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++) {
        char a,b;
        cin >> a >> b;
        int u = a,v = b;
        g[u].push_back({v,i});
        g[v].push_back({u,i});
        deg[u]++;
        deg[v]++;
    }
    int s = -1,firstodd = -1,odd = 0;
    for(int i = 0;i < maxn;i++) {
        if(deg[i] == 0) continue;
        if(s == -1) s= i;
        if(deg[i] % 2 == 1) {
            odd++;
            if(firstodd == -1) firstodd = i;
        }
        sort(g[i].begin(),g[i].end(),cmp);
    }

    if(odd != 0 && odd != 2) {
        cout << "No Solution\n";
        return;
    }
    if(odd == 2) s = firstodd;

    dfs(s);
    if((int)ans.size() != n + 1) {
        cout << "No Solution\n";
        return;
    }
    reverse(ans.begin(),ans.end());
    for(int u : ans) cout << char(u);
    cout << '\n';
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