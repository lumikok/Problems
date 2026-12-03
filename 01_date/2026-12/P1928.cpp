#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

string s;
int pos = 0;

string decode() {
    string ans;
    int n = (int)s.size();

    while(pos < n && s[pos] != ']') {
        if(s[pos] != '[') {
            ans += s[pos];
            pos++;
            continue;
        }
        pos++;
        int k = 0;
        while(pos < n && '0' <= s[pos] && s[pos] <= '9') {
            k = k * 10 + (s[pos] - '0');
            pos++;
        }
        string p = decode();
        pos++;
        for(int i = 0;i < k;i++) {
            ans += p;
        }
    }
    return ans;
}

void solve() {
    cin >> s;
    cout << decode() << '\n';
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