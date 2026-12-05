#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n,k;
double a[10005];

int check(double mid) {
    int cnt = 0;
    for(int i = 1;i <= n;i++) {
        cnt += (int)(a[i] / mid);
    }
    return cnt;
}

void solve() {
    cin >> n >> k;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    double l = 0.0,r = 1e5 + 1.0;
    while(l<=r) {
        double mid = l + (r-l)/2;
        if(check(mid) >= k) {
            l = mid+0.0001;
        } else {
            r = mid-0.0001;
        }
    }
    cout << fixed << setprecision(2)<< l << '\n';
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