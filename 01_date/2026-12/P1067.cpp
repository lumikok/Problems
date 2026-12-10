#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
string a[maxn];

void solve() {
    int n;
    cin >> n;
    for(int i = 1;i <= n+1;i++) {
        cin >> a[i];
    }
    if(n == 0) {
        cout << a[1] << '\n';
        return;
    }
    string ans;
    for(int i = 1;i <= n+1;i++) {
        if(a[i] == "0") continue;
        if(i == n+1) {
            if(a[i][0] != '-') {
                ans = ans + "+" + a[i];
                break;
            }
            ans += a[i];
            break;
        }
        if(a[i][0] == '-' || i == 1) {
            if(i == 1) {
                if(a[i] == "-1") ans += "-";
                else if(a[i] != "1") ans += a[i];
            }
            else {
                if(a[i].size() == 2 && a[i][1] == '1') {
                    ans += "-";
                } else {
                    ans += a[i];
                }
            }
        }
        else if(a[i][0] != '-') {
            if(a[i].size() == 1 && a[i][0] == '1') ans += "+";
            else ans += "+" + a[i];
        }
        if(i != n) {
            ans += "x^";
            ans += to_string(n+1-i);
        }
        else ans += "x";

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