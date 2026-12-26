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
const int MOD = 1000000007;

ll memo[2501];

int main() {
    FASTIO;

    memo[0] = 1;
    memo[1] = 1;

    for (int i = 2; i <= 2500; i++) {
        for (int j = 0; j < i; j++) {
            memo[i] += memo[j] * memo[i - 1 - j] % MOD;
        }

        memo[i] %= MOD;
    }

    int t;
    cin >> t;

    while (t-- > 0) {
        int n;
        cin >> n;

        if (n % 2 == 1) {
            cout << 0 << '\n';
        }
        else {
            cout << memo[n / 2] << '\n';
        }
    }

    return 0;
}
