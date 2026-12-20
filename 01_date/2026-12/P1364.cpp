#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e9 + 7;
vector<int> g[105];
int w[105];
int n;

ll bfs(int s) {
    queue<int> q;
    int dist[105];
    fill(dist,dist+105,-1);
    dist[s] = 0;
    q.push(s);
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        for(auto v : g[u]) {
            if(dist[v] != -1) continue;
            dist[v] = dist[u] + 1;
            q.push(v);
        }
    }
    ll ans = 0;
    for(int i = 1;i <= n;i++) {
        ans += w[i] * dist[i];
    }
    return ans;
}

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        int l,r;
        cin >> w[i] >> l >> r;
        for(auto v : {l,r}) {
            if(v == 0) continue;
            g[i].push_back(v);
            g[v].push_back(i);
        }
    }
    ll ans = LINF;
    for(int i = 1;i <= n;i++) {
        ans = min(ans,bfs(i));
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