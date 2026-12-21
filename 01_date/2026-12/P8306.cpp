// ×ÖµäÊ÷Ä£°æ

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 3e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e9 + 7;
int son[maxn][62],cnt[maxn],ed[maxn],tot;

int get_id(char c) {
    if(c >= 'a' && c <= 'z') return c - 'a';
    if(c >= 'A' && c <= 'Z') return c - 'A' + 26;
    return c - '0' + 52;
}

void insert(string s) {
    int u = 0;
    for(char c : s) {
        int x = get_id(c);
        if(!son[u][x]) son[u][x] = ++tot;
        u = son[u][x];
        cnt[u]++;
    }
    ed[u]++;
}

int query(string s) {
    int u = 0;
    for(char c : s) {
        int x = get_id(c);
        if(!son[u][x]) return -1;
        u = son[u][x];
    }
    return cnt[u];
}

void clear() {
    for(int i = 0;i <= tot;i++) {
        memset(son[i],0,sizeof(son[i]));
        cnt[i] = ed[i] = 0;
    }
    tot = 0;
}

void solve() {
    clear();
    int n,q;
    cin >> n >> q;
    while(n--) {
        string s;
        cin >> s;
        insert(s);
    }
    while(q--) {
        string s;
        cin >> s;
        if(query(s) == -1) cout << 0 << '\n';
        else cout << query(s) << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}