// Solve 2026-08-02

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

    int n, m;
    cin >> n >> m;

    if (m == 1) {
        for (int x = 1; x <= n; x++) {
            for (int y = 1; y <= n; y++) {
                cout << x << ' ';
            }
            cout << '\n';
        }
    }
    else if (m == 2) {
        for (int x = 1; x <= n; x++) {
            if (x % 2 == 1) {
                for (int y = 1; y <= n; y++) {
                    cout << y << ' ';
                }
                cout << '\n';
            }
            else {
                for (int y = n; y >= 1; y--) {
                    cout << y << ' ';
                }
                cout << '\n';
            }
        }
    }
    else {
        for (int x = 1; x <= n; x++) {
            for (int y = 1; y <= n; y++) {
                cout << x * y << ' ';
            }
            cout << '\n';
        }
    }

    return 0;
}
