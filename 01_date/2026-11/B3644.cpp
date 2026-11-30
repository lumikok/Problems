// Õÿ∆À≈≈–Úƒ£∞ÊÃ‚

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

vector<int> g[maxn];
int n;
int indeg[maxn];

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        int t;
        while(cin >> t && t != 0) {
            g[i].push_back(t);
            indeg[t]++;
        }
    }
    queue<int> q;
    vector<int> ans;
    for(int i = 1;i <= n;i++) {
        if(indeg[i] == 0) {
            q.push(i);
        }
    }
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        ans.push_back(u);

        for(int v : g[u]) {
            indeg[v]--;
            if(indeg[v] == 0) {
                q.push(v);
            }
        }
    }
    for(int x : ans) {
        cout << x << " ";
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