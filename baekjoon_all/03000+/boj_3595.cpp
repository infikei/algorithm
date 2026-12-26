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

    for (int i = 1; i <= n; i++) {
        for (int j = 1; i * j <= n; j++) {
            int ij = i * j;

            if (n % ij != 0) continue;

            int k = n / ij;
            int area = 2 * (ij + (i + j) * k);

            if (area < mn_area) {
                mn_area = area;
                a = i; b = j; c = k;
            }
        }
    }

    cout << a << ' ' << b << ' ' << c << '\n';
    return 0;
}
