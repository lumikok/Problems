#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};
int r,c;
int a[maxn][maxn];
int num[maxn][maxn];

int dfs(int x,int y) {
    if(num[x][y] != 0) {
        return num[x][y];
    }
    num[x][y] = 1;
    for(int i = 0;i < 4;i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if(nx >= 1 && nx <= r && ny >= 1 && ny <= c) {
            if(a[nx][ny] < a[x][y]) {
                num[x][y] = max(num[x][y],dfs(nx,ny)+1);
            }
        }
    }
    return num[x][y];
}

void solve() {
    cin >> r >> c;
    for(int i = 1;i <= r;i++) {
        for(int j = 1;j <= c;j++) {
            cin >> a[i][j];
        }
    }
    int ans = 0;
    for(int i = 1;i <= r;i++) {
        for(int j = 1;j <= c;j++) {
            ans = max(ans,dfs(i,j));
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