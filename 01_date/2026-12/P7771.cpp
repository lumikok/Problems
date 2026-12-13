// 有向图欧拉回路模版

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
vector<int> g[maxn];
int out[maxn],in[maxn];
int n,m;
vector<int> ans;

bool cmp(int a,int b) {
    return a > b;
}

void dfs(int u) {
    while(!g[u].empty()) {
        int v = g[u].back();
        g[u].pop_back();
        dfs(v); 
    }
    ans.push_back(u);
}

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v;
        cin >> u >> v;
        g[u].push_back(v);
        out[u]++;
        in[v]++;
    }
    int first = -1;
    int s = -1,end = -1;
    bool it = true;
    for(int i = 1;i <= n;i++) {
        if(first == -1 && out[i] > 0) first = i;
        
        int diff = out[i] - in[i];
        if(diff == 1 && s == -1) s = i;
        else if(diff == -1 && end == -1) end = i;
        else if(diff != 0) it = false; 
    }
    if(s == -1 && end == -1) s = first;
    if(!it) {
        cout << "No\n";
        return;
    }
    for(int i = 1;i <= n;i++) {
        sort(g[i].begin(),g[i].end(),cmp);
    }
    dfs(s);
    if(ans.size() != m+1) {
        cout << "No\n";
        return;
    }
    reverse(ans.begin(),ans.end());
    for(int a : ans) {
        cout << a << " ";
    }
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