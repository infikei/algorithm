// Solve 2026-12-04

#include <bits/stdc++.h>

#define FASTIO ios_base::sync_with_stdio(false);cin.tie(NULL);
#define ALL(v) v.begin(),v.end()
#define UNIQUE(v) v.erase(unique(v.begin(),v.end()),v.end());
#define SETW(n, c) cout << setw(n) << setfill(c);
#define SETP(n) cout << fixed << setprecision(n);

using namespace std;
using ll = long long;
using uint = unsigned int;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
const int INF = 0x3f3f3f3f;
const int MOD = 1000000007;

int prefix[51];

int main() {
    FASTIO;

    string s;
    cin >> s;
    int n = size(s);

    for (int i = 1; i <= n; i++) {
        prefix[i] = prefix[i - 1] + (s[i - 1] - '0');
    }

    for (int len = n / 2; len >= 1; len--) {
        for (int i = 0; i + len * 2 <= n; i++) {
            if (prefix[i + len] - prefix[i] == prefix[i + len * 2] - prefix[i + len]) {
                cout << len * 2 << '\n';
                return 0;
            }
        }
    }

    cout << 0 << '\n';
    return 0;
}
