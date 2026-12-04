// 正向反向BFS

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
vector<int> g[maxn];
vector<int> rg[maxn];
bool ok[maxn];
int dist[maxn];

void bfs1(int t) {
    queue<int> q;
    q.push(t);
    ok[t] = true;

    while(!q.empty()) {
        int u = q.front();
        q.pop();
        
        for(int v : rg[u]) {
            if(ok[v]) continue;
            ok[v] = true;
            q.push(v);
        }
    }
}

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int x,y;
        cin >> x >> y;
        g[x].push_back(y);
        rg[y].push_back(x);
    }
    int s,t;
    cin >> s >> t;
    bfs1(t);
    queue<int> q;
    q.push(s);
    fill(dist+1,dist+n+1,-1);
    dist[s] = 0;
    while(!q.empty()) {
        int u = q.front();
        q.pop();
        bool l = true;

        for(int v : g[u]) {
            if(!ok[v]) {
                l = false;
                break;
            }
        }
        if(!l) continue;
        for(int v : g[u]) {
            if(dist[v] != -1) continue;
            dist[v] = dist[u] + 1;
            q.push(v);
        }
    }
    if(!ok[t]) {
        cout << -1 << '\n';
        return;
    }
    cout << dist[t] << '\n';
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