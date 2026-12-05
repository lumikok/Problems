#include <bits/stdc++.h>
using namespace std;

bool isDigit(char c) {
    return '0' <= c && c <= '9';
}

bool isLower(char c) {
    return 'a' <= c && c <= 'z';
}

void solve() {
    int p1, p2, p3;
    string s, ans;
    cin >> p1 >> p2 >> p3 >> s;
    int n = s.size();

    for (int i = 0; i < n; i++) {
        if (s[i] != '-' || i == 0 || i == n-1) {
            ans += s[i];
            continue;
        }

        char l = s[i-1], r = s[i+1];
        bool sameType = (isDigit(l) && isDigit(r))
                     || (isLower(l) && isLower(r));
        if (!sameType || l >= r) {
            ans += '-';
            continue;
        }

        int start = (p3 == 1 ? l+1 : r-1);
        int stop  = (p3 == 1 ? r : l);
        int step  = (p3 == 1 ? 1 : -1);
        for (int c = start; c != stop; c += step) {
            char ch = c;
            if (p1 == 3) ch = '*';
            else if (p1 == 2 && isLower(ch)) ch = ch-'a'+'A';
            ans.append(p2, ch);
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}