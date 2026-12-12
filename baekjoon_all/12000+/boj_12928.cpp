// Solve 2026-12-08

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

int memo[51][1001];

int main() {
    FASTIO;

    int n, s;
    cin >> n >> s;

    memo[2][0] = 1;

    for (int i = 3; i <= 50; i++) {
        for (int j = 1; j <= 1000; j++) {
            for (int k = 1; (i - k >= 2) && (j - k * (k + 1) / 2 >= 0); k++) {
                if (memo[i - k][j - k * (k + 1) / 2] == 1) {
                    memo[i][j] = 1;
                    break;
                }
            }
        }
    }

    cout << memo[n][s] << '\n';
    return 0;
}
