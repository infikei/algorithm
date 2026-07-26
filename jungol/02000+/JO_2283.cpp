// Solve 2026-07-26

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

int main() {
    FASTIO;

    int n;
    cin >> n;

    int memo[3] = {0, 0, 0};
    int tmp[3];

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < 3; j++) {
            int c;
            cin >> c;
            tmp[j] = c + min(memo[(j + 1) % 3], memo[(j + 2) % 3]);
        }

        swap(memo, tmp);
    }

    cout << *min_element(memo, memo + 3) << '\n';
    return 0;
}
