// Solve 2026-12-01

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

    int n, r, c;
    cin >> n >> r >> c;
    int m = (r + c) % 2;

    for (int x = 1; x <= n; x++) {
        for (int y = 1; y <= n; y++) {
            if ((x + y) % 2 == m) {
                cout << 'v';
            }
            else {
                cout << '.';
            }
        }

        cout << '\n';
    }

    return 0;
}
