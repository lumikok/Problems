// 有朝向，多记一个状态
// 根据题意检查是否可放在该位置
// 建模方向映照

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 55;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int g[maxn][maxn];
int n,m;
int dist[maxn][maxn][4];
int dx[] = {0,1,0,-1};
int dy[] = {1,0,-1,0};

typedef struct Node {
    int x,y,d;
} node;

bool check(int x,int y) {
    if(x < 1 || x >= n || y < 1 || y >= m) {
        return false;
    }
    return !g[x][y] && !g[x+1][y] && !g[x][y+1] && !g[x+1][y+1];
}

int getd(char c) {
    if(c == 'E') return 0;
    if(c == 'S') return 1;
    if(c == 'W') return 2;
    return 3;
}

void solve() {
    cin >> n >> m;
    for(int i = 1;i <= n;i++) {
        for(int j = 1;j <= m;j++) {
            cin >> g[i][j];
        }
    }
    int sx,sy,ex,ey;
    char c;
    cin >> sx >> sy >> ex >> ey >> c;
    int sd = getd(c);
    memset(dist,-1,sizeof(dist));
    
    queue<node> q;
    q.push({sx,sy,sd});
    dist[sx][sy][sd] = 0;

    while(!q.empty()) {
        auto t = q.front();
        int x = t.x;
        int y = t.y;
        int d = t.d;
        q.pop();
        if(x == ex && y == ey) {
            cout << dist[x][y][d] << '\n';
            return;
        }
        int nd = (d+3)%4;
        if(dist[x][y][nd] == -1) {
            dist[x][y][nd] = dist[x][y][d] + 1;
            q.push({x,y,nd});
        }
        nd = (d+1)%4;
        if(dist[x][y][nd] == -1) {
            dist[x][y][nd] = dist[x][y][d] + 1;
            q.push({x,y,nd});
        }
        for(int i = 1;i <= 3;i++) {
            int nx = x + dx[d] * i;
            int ny = y + dy[d] * i;

            if(!check(nx,ny))
                break;
            if(dist[nx][ny][d] == -1) {
                dist[nx][ny][d] = dist[x][y][d] + 1;
                q.push({nx,ny,d});
            }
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