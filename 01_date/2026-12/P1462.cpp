// 带附加条件的dijkstra，二分答案

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
typedef struct node{
    int to;
    ll c;
} node;
vector<node> g[maxn];
ll dist[maxn];
ll f[maxn];
int n,m,b;

void dijkstra(int s,int mid) {
    fill(dist+1,dist+n+1,LINF);

    typedef pair<ll,int> P;
    priority_queue<P,vector<P>,greater<P>> q;
    q.push({0,s});
    dist[s] = 0;
    while(!q.empty()) {
        ll d = q.top().first;
        int u = q.top().second;
        q.pop();

        if(d != dist[u]) continue;

        for(const node &e: g[u]) {
            int v = e.to;
            ll c = e.c;
            if(f[v] > mid) continue;
            if(d + c < dist[v]) {
                dist[v] = d + c;
                q.push({dist[v],v});
            }
        }
    }
}

void solve() {
    cin >> n >> m >> b;
    ll mx = 0;
    for(int i = 1;i <= n;i++) {
        cin >> f[i];
        mx = max(mx,f[i]);
    }
    for(int i = 1;i <= m;i++) {
        int x,y,z;
        cin >> x >> y >> z;
        g[x].push_back({y,z});
        g[y].push_back({x,z});
    }
    ll l = max(f[1],f[n]),r = mx;
    bool ok = false;
    while(l <= r) {
        ll mid = l + (r-l)/2;
        dijkstra(1,mid);
        if(dist[n] <= b) {
            ok = true;
            r = mid - 1;
        } else {
            l = mid + 1;
        }
    }
    if(!ok) cout << "AFK\n";
    else cout << l << '\n'; 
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