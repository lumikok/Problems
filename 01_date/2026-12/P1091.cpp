// dp

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 105;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;
int n;
int l[maxn];
int r[maxn];
int a[maxn];

void solve() {
    cin >> n;
    for(int i = 1;i <= n;i++) {
        cin >> a[i];
    }
    for(int i = 1;i <= n;i++) {
        for(int j = 0;j < i;j++) {
            if(a[j] < a[i]) l[i] = max(l[i],l[j]+1);
        }
    }
    for(int i = n;i >= 1;i--) {
        for(int j = n+1;j > i;j--) {
            if(a[j] < a[i]) r[i] = max(r[i],r[j]+1);
        }
    }
    int ans = 0;
    for(int i = 1;i <= n;i++) {
        ans = max(ans,l[i] + r[i] - 1);
    }
    cout << n-ans << '\n';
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