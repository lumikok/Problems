// BFS±‰ Ω

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
string s;
string os = "123804765";
map<string,int> dist;

int dx[] = {0,0,1,-1};
int dy[] = {1,-1,0,0};

void bfs() {
    dist[s] = 0;
    queue<string> q;
    q.push(s);
    while(!q.empty()) {
        string cur = q.front();
        q.pop();
        int pos = cur.find('0');
        int x = pos / 3;
        int y = pos % 3;
        for(int i = 0;i < 4;i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx < 0 || nx >= 3 || ny < 0 || ny >= 3) continue;
            string nxt = cur;
            swap(nxt[pos],nxt[nx * 3 + ny]);
            if(dist.find(nxt) == dist.end()) {
                dist[nxt] = dist[cur] + 1;
                if(nxt == os) {
                    cout << dist[nxt] << '\n';
                    return;
                }
                q.push(nxt);
            }
        }
    }
}

void solve() {
    cin >> s;
    if(s == os) {
        cout << 0 << '\n';
        return;
    }
    bfs();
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