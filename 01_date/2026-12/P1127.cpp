// string,Å·À­»ØÂ·

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e3 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct edge{
    int to,id;
} edge;
vector<edge> g[maxn];
string words[maxn];
vector<int> ans;
int n;
int out[maxn],in[maxn];

bool cmp(edge &a,edge &b) {
    return words[a.id] > words[b.id];
}

void dfs(int u) {
    while(!g[u].empty()) {
        edge e = g[u].back();
        g[u].pop_back();
        dfs(e.to);
        ans.push_back(e.id);
    }
}

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> words[i];
        int u = words[i].front() - 'a';
        int v = words[i].back() - 'a';
        g[u].push_back({v,i});
        out[u]++;
        in[v]++;
    }
    for(int i = 0;i <= 25;i++) {
        sort(g[i].begin(),g[i].end(),cmp);
    }
    int s = -1,first = -1,end = -1;
    bool it = true;
    for(int i = 0;i <= 25;i++) {
        if(first == -1 && out[i] > 0) first = i;

        int diff = out[i] - in[i];
        if(s == -1 && diff == 1) s = i;
        else if(end == -1 && diff == -1) end = i;
        else if(diff != 0) it = false;
    }
    if(s == -1 && end == -1) s = first;
    if(!it) {
        cout << "***\n";
        return;
    }
    dfs(s);
    if(ans.size() != n) {
        cout << "***\n";
        return;
    }
    reverse(ans.begin(),ans.end());
    bool f = true;
    for(int id : ans) {
        if(f) {
            cout << words[id];
            f = false;
        } else {
            cout << "." << words[id];
        }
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