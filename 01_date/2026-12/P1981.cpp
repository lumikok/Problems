#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

void solve() {
    string s;
    cin >> s;
    int n = s.size(),i = 0;
    char op = '+';
    stack<int> st;

    while(i < n) {
        int x = 0;
        while(i < n && s[i] >= '0' && s[i] <= '9') {
            x = (x * 10 + (s[i] - '0')) % 10000;
            i++;
        }
        if(op == '+') st.push(x);
        else st.top() = st.top() * x % 10000;
        if(i < n) op = s[i];
        i++;
    }
    int ans = 0;
    while(!st.empty()) {
        ans = (ans + st.top()) % 10000;
        st.pop();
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