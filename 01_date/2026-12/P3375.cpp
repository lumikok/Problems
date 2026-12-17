// KMPÄ£°æÌâ

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
const int maxn = 1e5 + 5;
const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 1e9 + 7;

vector<int> build_pi(const string &s) {
    int m = (int)s.size();
    vector<int> pi(m);
    for(int i = 1;i < m;i++) {
        int j = pi[i-1];
        while(j > 0 && s[i] != s[j]) j = pi[j-1];
        if(s[i] == s[j]) j++;
        pi[i] = j;
    }
    return pi;
}

void solve() {
    string s1,s2;
    cin >> s1 >> s2;
    vector<int> pi = build_pi(s2);
    int j = 0;
    vector<int> ans;
    for(int i = 0;i < s1.size();i++) {
        while(j > 0 && s1[i] != s2[j]) {
            j = pi[j-1];
        }
        if(s1[i] == s2[j]) j++;
        if(j == s2.size()) {
            ans.push_back(i-s2.size()+2);
            j = pi[j-1];
        }
    }
    for(int v : ans) {
        cout << v << '\n';
    }
    for(int v : pi) {
        cout << v << " ";
    }
    cout << '\n';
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