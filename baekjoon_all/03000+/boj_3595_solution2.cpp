// Solve 2026-12-20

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

    int mn_area = INF;
    int a = n, b = 1, c = 1;

    for (int i = sqrt(n); i >= 1; i--) {
        if (n % i != 0) continue;

        int jk = n / i;

        for (int j = sqrt(jk); j >= 1; j--) {
            if (jk % j != 0) continue;

            int k = jk / j;
            int area = 2 * (i * (j + k) + jk);

            if (area < mn_area) {
                mn_area = area;
                a = i; b = j; c = k;
                break;
            }
        }

        int i2 = n / i;
        jk = n / i2;

        for (int j = sqrt(jk); j >= 1; j--) {
            if (jk % j != 0) continue;

            int k = jk / j;
            int area = 2 * (i2 * (j + k) + jk);

            if (area < mn_area) {
                mn_area = area;
                a = i2; b = j; c = k;
                break;
            }
        }
    }

    cout << a << ' ' << b << ' ' << c << '\n';
    return 0;
}
