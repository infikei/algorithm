// Solve 2026-12-14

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

int p[6];
int memo[2010][5][5];

int main() {
    FASTIO;

    int n;
    string a, b;
    cin >> n >> a >> b;
    cin >> p[1] >> p[3] >> p[5] >> p[4];

    for (int d = n - 1; d >= 0; d--) {
        for (int x = 0; x <= 4; x++) {
            for (int y = 0; y <= 4; y++) {
                memo[d][x][y] = INF;

                bool must_buy1 = (a[d] == '1' && x == 0);
                bool must_buy2 = (b[d] == '1' && y == 0);

                for (int i = 1; i <= 5; i += 2) {
                    for (int j = 1; j <= 5; j += 2) {
                        memo[d][x][y] = min(memo[d][x][y], p[i] + p[j] + memo[d + 1][max(x - 1, i - 1)][max(y - 1, j - 1)]);
                    }
                }

                if (!must_buy2) {
                    for (int i = 1; i <= 5; i += 2) {
                        memo[d][x][y] = min(memo[d][x][y], p[i] + memo[d + 1][max(x - 1, i - 1)][max(0, y - 1)]);
                    }
                }

                if (!must_buy1) {
                    for (int j = 1; j <= 5; j += 2) {
                        memo[d][x][y] = min(memo[d][x][y], p[j] + memo[d + 1][max(0, x - 1)][max(y - 1, j - 1)]);
                    }
                }

                if (!must_buy1 && !must_buy2) {
                    memo[d][x][y] = min(memo[d][x][y], memo[d + 1][max(0, x - 1)][max(0, y - 1)]);
                }

                memo[d][x][y] = min(memo[d][x][y], p[4] + memo[d + 1][max(3, x - 1)][max(3, y - 1)]);
            }
        }
    }

    cout << memo[0][0][0] << '\n';
    return 0;
}
