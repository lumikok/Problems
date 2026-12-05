#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
char g[maxn][maxn];
int h,w;
int dist[maxn][maxn][5];

int dx[] = {0, 1, 0, -1};
int dy[] = {1, 0, -1, 0};

void solve() {
    cin >> w >> h;
    int sx = 0,sy = 0,ex = 0,ey = 0;
    for(int i = 1;i <= h;i++) {
        for(int j = 1;j <= w;j++) {
            cin >> g[i][j];
            if(g[i][j] == 'C') {
                if(sx == 0) {
                    sx = i;
                    sy = j;
                } else {
                    ex = i;
                    ey = j;
                }
            }
        }
    }
    for(int i = 1;i <= h;i++) {
        for(int j = 1;j <= w;j++) {
            fill(dist[i][j],dist[i][j]+4,INF);
        }
    }
    typedef tuple<int,int,int,int> state;
    priority_queue<state,vector<state>,greater<state>> q;
    for(int i = 0;i < 4;i++) {
        dist[sx][sy][i] = 0;
        q.push({0,sx,sy,i});
    }
    while(!q.empty()) {
        auto [cnt,x,y,d] = q.top();
        q.pop();
        if(cnt != dist[x][y][d]) continue;

        for(int i = 0;i < 4;i++) {
            if(i == (d+2)%4) continue;
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx < 1 || nx > h || ny < 1 || ny > w) continue;
            if(g[nx][ny] == '*') continue;

            int c = cnt + (d != i);
            if(c < dist[nx][ny][i]) {
                dist[nx][ny][i] = c;
                q.push({c,nx,ny,i});
            }
        }
    }
    int ans = INF;
    for(int i = 0;i < 4;i++) {
        ans = min(ans,dist[ex][ey][i]);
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