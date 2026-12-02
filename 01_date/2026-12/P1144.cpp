// BFS + 最短路计数

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 100003;
vector<int> g[maxn];
int n,m;
ll dist[maxn];
ll cnt[maxn];

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        g[y].push_back(x);
    }
    memset(dist,-1,sizeof(dist));
    dist[1] = 0;
    cnt[1] = 1;

    queue<int> q;
    q.push(1);
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        for(int v : g[u]) {
            if(dist[v] == -1) {
                dist[v] = dist[u] + 1;
                cnt[v] = cnt[u] % mod;
                q.push(v);
            } else if(dist[v] == dist[u] + 1) {
                cnt[v] += cnt[u] % mod;
            }
        }
    }
    for(int i = 1;i <= n;i++) {
        cout << cnt[i] % mod << '\n';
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