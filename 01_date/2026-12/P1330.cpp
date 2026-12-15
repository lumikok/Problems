#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e4 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,m;
vector<int> g[maxn];
int color[maxn];

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int u,v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    queue<int> q;
    int ans = 0;
    for(int i = 1;i <= n;i++) {
        if(color[i] != 0) continue;

        color[i] = 1;
        q.push(i);
        int cnt1 = 0,cnt2 = 0;
        while(!q.empty()) {
            int u = q.front();
            q.pop();

            if(color[u] == 1) cnt1++;
            else cnt2++;

            for(int v : g[u]) {
                if(color[v] == 0) {
                    color[v] = 3 - color[u];
                    q.push(v);
                } else {
                    if(color[v] == color[u]) {
                        cout << "Impossible\n";
                        return;
                    }
                }
            }
        }
        ans += min(cnt1,cnt2);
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