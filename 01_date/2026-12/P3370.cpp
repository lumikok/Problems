// ×Ö·û´®¹þÏ£

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const ll mod1 = 1e9 + 7;
const ll mod2 = 1e9 + 9;
const ll b = 131;

pair<ll,ll> get_hash(const string &s) {
    ll h1 = 0,h2 = 0;
    for(char c : s) {
        h1 = (h1 * b + c) % mod1;
        h2 = (h2 * b + c) % mod2;
    }
    return {h1,h2};
}

void solve() {
    int n;
    cin >> n;
    set<pair<ll,ll>> st;
    while(n--) {
        string s;
        cin >> s;
        st.insert(get_hash(s));
    }
    cout << st.size() << '\n';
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