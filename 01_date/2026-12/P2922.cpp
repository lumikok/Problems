#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e9 + 7;
int son[maxn][2],cnt[maxn],ed[maxn],tot;

void insert(string s) {
    int u = 0;
    for(char c : s) {
        int x = c - '0';
        if(!son[u][x]) son[u][x] = ++tot;
        u = son[u][x];
        cnt[u]++;
    }
    ed[u]++;
}

int query(string s) {
    int u = 0,ans = 0;
    for(char c : s) {
        ans += ed[u];
        int x = c - '0';
        if(!son[u][x]) return ans;
        u = son[u][x];
    }
    return ans + cnt[u];
}

void solve() {
    int m,n;
    cin >> m >> n;
    while(m--) {
        int b;
        cin >> b;
        string s;
        while(b--) {
            int x;
            cin >> x;
            s += char(x+'0');
        }
        insert(s);
    }
    while(n--) {
        int c;
        cin >> c;
        string s;
        while(c--) {
            int x;
            cin >> x;
            s += char(x+'0');
        }
        cout << query(s) << '\n';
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