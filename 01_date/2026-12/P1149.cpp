#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

int cnt[10000*2];
int a[] = {6,2,5,5,4,5,6,3,7,6};

void init() {
    cnt[0] = 6;
    for(int i = 1;i <= 9999*2;i++) {
        int t = i;
        int ans = 0;
        int m = 0;
        while(t >= 1) {
            m = t % 10;
            ans += a[m];
            t /= 10;
        }
        cnt[i] = ans;
    }
}

void solve() {
    int n;
    cin >> n;
    n -= 4;
    int ans = 0;
    init();
    for(int i = 0;i <= 9999;i++) {
        for(int j = 0;j <= 9999;j++) {
            int t;
            t = cnt[i] + cnt[j] + cnt[i+j];
            if(t == n) ans++;
        }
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