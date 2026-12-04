// 字符串，递归，找规律，不要盲补拼接
// !ok

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
string s;

char get_ans(ll len,ll pos) {
    if(len == (ll)s.size()) return s[pos-1];

    ll half = len / 2;
    if(pos == half+1) return get_ans(half,half);
    if(pos > half+1) return get_ans(half,pos - half - 1);
    return get_ans(half,pos);
}

void solve() {
    cin >> s;
    ll n;
    cin >> n;
    ll len = s.size();
    while(len < n) len *= 2;
    cout << get_ans(len,n) << '\n';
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