#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1e9 + 7;
string s;

void get_ans(int limit) {
    int cnt1 = 0,cnt2 = 0;
    for(char c : s) {
        if(c == 'W') cnt1++;
        else cnt2++;
        if((cnt1 >= limit || cnt2 >= limit) && (abs(cnt1-cnt2) >= 2)) {
            cout << cnt1 << ":" << cnt2 << '\n';
            cnt1 = 0;
            cnt2 = 0;
        }
    }
    cout << cnt1 << ":" << cnt2 << '\n';
}

void solve() {
    char c;
    while(cin >> c && c != 'E') {
        s += c;
    }
    get_ans(11);
    cout << '\n';
    get_ans(21);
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