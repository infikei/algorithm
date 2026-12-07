// Solve 2026-08-04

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

int get_clock_num(int k) {
    int k2 = k % 10 * 1000 + k / 10;
    int k3 = k2 % 10 * 1000 + k2 / 10;
    int k4 = k3 % 10 * 1000 + k3 / 10;
    return min(k, min(k2, min(k3, k4)));
}

int main() {
    FASTIO;

    int n = 0;

    for (int i = 0; i < 4; i++) {
        int d;
        cin >> d;
        n = n * 10 + d;
    }

    n = get_clock_num(n);
    vector<int> clock_nums;

    for (int a = 1; a <= 9; a++) {
        int tm1 = a * 1000;

        for (int b = 1; b <= 9; b++) {
            int tm2 = tm1 + b * 100;

            for (int c = 1; c <= 9; c++) {
                int tm3 = tm2 + c * 10;

                for (int d = 1; d <= 9; d++) {
                    clock_nums.push_back(get_clock_num(tm3 + d));
                }
            }
        }
    }

    sort(clock_nums.begin(), clock_nums.end());
    clock_nums.erase(unique(clock_nums.begin(), clock_nums.end()), clock_nums.end());
    int idx = lower_bound(clock_nums.begin(), clock_nums.end(), n) - clock_nums.begin();
    cout << idx + 1 << '\n';
    return 0;
}
