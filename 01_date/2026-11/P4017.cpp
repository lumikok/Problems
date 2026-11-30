#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5e3 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 80112002;

vector<int> g[maxn];
int n,m;
int dp[maxn],indeg[maxn],outdeg[maxn];

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int a,b;
        cin >> a >> b;
        g[a].push_back(b);
        indeg[b]++;
        outdeg[a]++;
    }
    queue<int> q;
    for(int i = 1;i <= n;i++) {
        if(indeg[i] == 0) {
            q.push(i);
            dp[i] = 1;
        }
    }
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        for(int v : g[u]) {
            dp[v] = (dp[v] + dp[u]) % mod;
            indeg[v]--;
            if(indeg[v] == 0) {
                q.push(v);
            }
        }
    }
    int ans = 0;
    for(int i = 1;i <= n;i++) {
        if(outdeg[i] == 0) {
            ans = (ans + dp[i]) % mod;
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