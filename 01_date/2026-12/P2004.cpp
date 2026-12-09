// ¶þÎ¬Ç°×ººÍ

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,m,c;
ll pre[maxn][maxn];
ll g[maxn][maxn];

ll que(int x1,int y1,int x2,int y2) {
    return pre[x2][y2] - pre[x1-1][y2] - pre[x2][y1-1] + pre[x1-1][y1-1];
}

void solve() {
    cin >> n >> m >> c;
    for(int i = 1;i <= n;i++) {
        for(int j = 1;j <= m;j++) {
            cin >> g[i][j];
            ll x = g[i][j];
            pre[i][j] = pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1] + x;
        }
    }
    ll ans = 0;
    int l = 0;
    int r = 0;
    for(int i = 1;i <= n-c+1;i++) {
        for(int j = 1;j <= m-c+1;j++) {
            int x2 = i + c - 1,y2 = j + c - 1;
            ll sum = que(i,j,x2,y2);
            if(sum > ans) {
                ans = sum;
                l = i;
                r = j;
            }
        }
    }
    cout << l << " " << r << '\n';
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