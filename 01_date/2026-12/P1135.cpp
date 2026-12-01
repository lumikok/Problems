// Í¼×î¶ÌÂ·BFS

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 205;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int dist[maxn];
int k[maxn];

void solve() {
    int n,a,b;
    cin >> n >> a >> b;
    for(int i = 1;i <= n;i++) {
        cin >> k[i];
    }
    memset(dist,-1,sizeof(dist));
    queue<int> q;
    q.push(a);
    dist[a] = 0;
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        if(u == b) {
            cout << dist[u] << '\n';
            return;
        }
        int v1 = u + k[u];
        int v2 = u - k[u];
        if(v1 <= n && dist[v1] == -1) {
            dist[v1] = dist[u] + 1;
            q.push(v1);
        }
        if(v2 >= 1 && dist[v2] == -1) {
            dist[v2] = dist[u] + 1;
            q.push(v2);
        }
    }
    cout << -1 << '\n';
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