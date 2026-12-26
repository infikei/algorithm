// Solve 2026-12-13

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

int n;
int x[1000];
int y[1000];
int xl = 30000; // left
int xr = -30000; // right
int yl = 30000; // low
int yh = -30000; // high

bool check(int k) {
    for (int i = 0; i < n; i++) {
        if ((x[i] <= xl + k && y[i] <= yl + k) || (xr - k <= x[i] && yh - k <= y[i])) {
            continue;
        }

        return false;
    }

    return true;
}

bool check2(int k) {
    for (int i = 0; i < n; i++) {
        if ((x[i] <= xl + k && yh - k <= y[i]) || (xr - k <= x[i] && y[i] <= yl + k)) {
            continue;
        }

        return false;
    }

    return true;
}

int main() {
    FASTIO;

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
        xl = min(xl, x[i]);
        xr = max(xr, x[i]);
        yl = min(yl, y[i]);
        yh = max(yh, y[i]);
    }

    int low = -1;
    int high = max(xr - xl, yh - yl);
    int ans = high;
    vector<int> ans2 = {xl, yl, xl, yl};

    while (low <= high) {
        int mid = (low + high) / 2;

        if (check(mid)) {
            if (mid < ans) {
                ans = mid;
                ans2 = {xl, yl, xr - mid, yh - mid};
            }

            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    low = -1;
    high = ans;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (check2(mid)) {
            if (mid < ans) {
                ans = mid;
                ans2 = {xl, yh - mid, xr - mid, yl};
            }

            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << ans << '\n';
    cout << ans2[0] << ' ' << ans2[1] << '\n';
    cout << ans2[2] << ' ' << ans2[3] << '\n';
    return 0;
}
