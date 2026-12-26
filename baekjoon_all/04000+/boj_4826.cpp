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

    while (true) {
        double x1, y1;
        cin >> x1 >> y1;

        if (x1 == -1 && y1 == -1) break;

        double dist_sum = 0;
        double fuel_sum = 0;

        while (true) {
            double x2, y2;
            cin >> x2 >> y2;

            if (x2 == 0 && y2 == 0) break;

            if (y1 > y2) {
                dist_sum += x2 - x1;
                fuel_sum += y1 - y2;
            }

            x1 = x2;
            y1 = y2;
        }

        cout << (int) round(y1 * dist_sum / fuel_sum) << '\n';
    }

    return 0;
}
