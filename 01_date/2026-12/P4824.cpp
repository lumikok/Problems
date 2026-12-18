#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

vector<int> build_pi(const string& p) {
    int m = (int)p.size();
    vector<int> pi(m);
    for (int i = 1; i < m; ++i) {
        int j = pi[i - 1];
        while (j > 0 && p[i] != p[j]) j = pi[j - 1];
        if (p[i] == p[j]) ++j;
        pi[i] = j;
    }
    return pi;
}

int kmp(const string& s, const string& p, const vector<int>& pi) {
    int n = (int)s.size(), m = (int)p.size();

    for (int i = 0, j = 0; i < n; ++i) {
        while (j > 0 && s[i] != p[j]) j = pi[j - 1];
        if (s[i] == p[j]) ++j;
        if (j == m) {
            return i - m + 1;
            j = pi[j - 1];
        }
    }
    return -1;
}

void solve() {
    string s,p;
    cin >> s >> p;
    auto pi = build_pi(p);
    int n = p.size();
    auto pos = kmp(s,p,pi);
    while(pos != -1) {
        s.erase(pos,n);
        pos = kmp(s,p,pi);
    }
    cout << s << '\n';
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