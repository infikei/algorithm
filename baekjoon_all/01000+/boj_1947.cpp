// Solve 2026-12-16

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
const int MOD = 1000000000;

int main() {
    FASTIO;

    int n;
    cin >> n;

    if (n == 1) {
        cout << 0 << '\n';
        return 0;
    }

    if (n == 2) {
        cout << 1 << '\n';
        return 0;
    }

    ll prv = 0, cur = 1;

    for (int i = 3; i <= n; i++) {
        ll nxt = (i - 1) * (prv + cur) % MOD;
        prv = cur;
        cur = nxt;
    }

    cout << cur << '\n';
    return 0;
}
