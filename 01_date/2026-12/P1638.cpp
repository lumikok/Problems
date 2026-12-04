// ok Ë«Ö¸Õë

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e6 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int a[maxn];
int t[maxn];

void solve() {
    int n,m;
    cin >> n >> m;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    int l = 1;
    int cnt = 0;
    int min_len = maxn;
    int ans_l = 0;
    int ans_r = 0;
    for(int r = 1;r <= n;r++) {
        if(t[a[r]] == 0) {
            cnt++;
        }
        t[a[r]]++;
        while(cnt == m) {
            if(r - l + 1 < min_len) {
                min_len = r - l + 1;
                ans_l = l;
                ans_r = r;
            } else if(r - l + 1 == min_len) {
                if(l < ans_l) {
                    ans_l = l;
                    ans_r = r;
                }
            }
            t[a[l]]--;
            if(t[a[l]] == 0) {
                cnt--;
            }
            l++;
        }
    }
    cout << ans_l << " " << ans_r << '\n';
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