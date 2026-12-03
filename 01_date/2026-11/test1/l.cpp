#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1005;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int h,w,q;
char g[maxn][maxn];
int cnt[maxn];

void move(char c) {
    if(c == 'U' || c == 'D') {
        for(int j = 0;j < w;j++) {
            int num = 0;

            for(int i = 0;i < h;i++)
                if(g[i][j] == '#') num++;
            for(int i = 0;i < h;i++)
                g[i][j] = '.';
            int st = (c == 'U' ? 0 : h - num);
            for(int i = st;i < st+num;i++) {
                g[i][j] = '#';
            }
        }
    } else {
        for(int i = 0;i < h;i++) {
            int num = 0;

            for(int j = 0;j < w;j++)
                if(g[i][j] == '#') num++;
            for(int j = 0;j < w;j++)
                g[i][j] = '.';
            int st = (c == 'L' ? 0 : w - num);
            for(int j = st;j < st+num;j++) {
                g[i][j] = '#';
            }
        }
    }
}

void solve() {
    cin >> h >> w >> q;
    for(int i = 0;i < h;i++) {
        for(int j = 0;j < w;j++) {
            cin >> g[i][j];
        }
    }
    string s;
    cin >> s;

    string t;

    for(char c : s) {
        if(t.empty()) t += c;
        else {
            bool x = (c == 'D' || c == 'U');
            bool y = (t.back() == 'D' || t.back() == 'U');

            if(x == y) {
                t.back() = c;
            } else {
                t += c;
            }
        }
    }
    if(t.size() == 1) {
        move(t[0]);
        for(int i = 0;i < h;i++) {
            for(int j = 0;j < w;j++) {
                cout << g[i][j];
            }
            cout << '\n';
        }
        return;
    }
    move(t[0]);
    move(t[1]);

    bool up = false;
    bool left = false;

    for(int k = 0;k < 2;k++) {
        if(t[k] == 'U') up = true;
        if(t[k] == 'D') up = false;
        if(t[k] == 'L') left = true;
        if(t[k] == 'R') left = false;
    }
    for(int d = 0;d < h;d++) {
        int i = up ? d : h - 1 - d;

        cnt[d] = 0;
        for(int j = 0;j < w;j++) {
            if(g[i][j] == '#')
                cnt[d]++;
        }
    }

    for(int k = 2;k < (int)t.size();k++) {
        char c = t[k];
        if(c == 'U') up = true;
        if(c == 'D') up = false;
        if(c == 'L') left = true;
        if(c == 'R') left = false;
    }
    for(int i = 0;i < h;i++) {
        int d = up ? i : h - 1 - i;

        for(int j = 0;j < w;j++)
            g[i][j] = '.';
        
        if(left) {
            for(int j = 0;j < cnt[d];j++) {
                g[i][j] = '#';
            }
        } else {
            for(int j = w - cnt[d];j < w;j++) {
                g[i][j] = '#';
            }
        }
    }
    for(int i = 0;i < h;i++)
        cout << g[i] << '\n';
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