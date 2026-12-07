#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n;
char g[maxn][maxn];
bool keep[maxn][maxn];
string word = "yizhong";

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1,  0,  1, -1, 1, -1, 0, 1};

bool match(int x, int y, int d) {
    for (int k = 0; k < 7; k++) {
        int nx = x + k * dx[d];
        int ny = y + k * dy[d];
        if (nx < 1 || nx > n || ny < 1 || ny > n) return false;
        if (g[nx][ny] != word[k]) return false;
    }
    return true;
}

void solve() {
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cin >> g[i][j];
        }
    }

    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++) {
            if (g[i][j] != 'y') continue;
            for (int d = 0; d < 8; d++) {
                if (!match(i, j, d)) continue;
                for (int k = 0; k < 7; k++) {
                    keep[i + k * dx[d]][j + k * dy[d]] = true;
                }
            }
        }
    }

    for(int i = 1;i <= n;i++) {
        for(int j = 1;j <= n;j++) {
            if(keep[i][j]) cout << g[i][j];
            else cout << '*';
        }
        cout << '\n';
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