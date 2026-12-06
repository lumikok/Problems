#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

bool reach[105][105];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= m;i++) {
        int x,y;
        cin >> x >> y;
        reach[x][y] = true;
    }
    for(int k = 1;k <= n;k++) {
        for(int i = 1;i <= n;i++) {
            for(int j = 1;j <= n;j++) {
                if(reach[i][k] && reach[k][j]) {
                    reach[i][j] = true;
                }
            }
        }
    }
    int ans = 0;
    for(int i = 1;i <= n;i++) {
        bool ok = true;
        for(int j = 1;j <= n;j++) {
            if(i == j) continue;
            if(!(reach[i][j] || reach[j][i])) {
                ok = false;
                break;
            }
        }
        if(ok) ans++;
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