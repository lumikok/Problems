// dp
// 已经算好的和当前状态存在关系

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int dp[maxn][maxn][20];
int n,m,t;
char g[maxn][maxn];

int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};

void solve() {
    cin >> n >> m >> t;
    for(int i = 1;i <= n;i++) {
        for(int j = 1;j <= m;j++) {
            cin >> g[i][j];
        }
    }
    int sx,sy,ex,ey;
    cin >> sx >> sy >> ex >> ey;
    dp[sx][sy][0] = 1;
    for(int i = 1;i <= t;i++) {
        for(int j = 1;j <= n;j++) {
            for(int k = 1;k <= m;k++) {
                if(g[j][k] == '*') continue;
                for(int x = 0;x < 4;x++) {
                    int nx = j + dx[x];
                    int ny = k + dy[x];
                    if(nx > 0 && nx <= n && ny > 0 && ny <= m && g[nx][ny] != '*') {
                        dp[j][k][i] += dp[nx][ny][i-1];
                    }
                }
            }
        }
    }
    cout << dp[ex][ey][t] << '\n';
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