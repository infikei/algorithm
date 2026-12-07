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

struct Rectangle{
    int xl, xr, yl, yr;

    Rectangle(int xl, int xr, int yl, int yr) : xl(xl), xr(xr), yl(yl), yr(yr) {
    }
};

bool selected[60][60];

int main() {
    FASTIO;

    int n;
    cin >> n;

    vector<Rectangle> rectangles;
    vector<int> x_list;
    vector<int> y_list;

    for (int i = 0; i < n; i++) {
        double x, y, w, h;
        cin >> x >> y >> w >> h;

        int xl = round(x * 10);
        int xr = xl + round(w * 10);
        int yl = round(y * 10);
        int yr = yl + round(h * 10);
        rectangles.emplace_back(xl, xr, yl, yr);
        x_list.push_back(xl);
        x_list.push_back(xr);
        y_list.push_back(yl);
        y_list.push_back(yr);
    }

    sort(x_list.begin(), x_list.end());
    x_list.erase(unique(x_list.begin(), x_list.end()), x_list.end());
    sort(y_list.begin(), y_list.end());
    y_list.erase(unique(y_list.begin(), y_list.end()), y_list.end());

    for (auto rec : rectangles) {
        int xl = lower_bound(x_list.begin(), x_list.end(), rec.xl) - x_list.begin();
        int xr = lower_bound(x_list.begin(), x_list.end(), rec.xr) - x_list.begin();
        int yl = lower_bound(y_list.begin(), y_list.end(), rec.yl) - y_list.begin();
        int yr = lower_bound(y_list.begin(), y_list.end(), rec.yr) - y_list.begin();

        for (int i = xl; i < xr; i++) {
            for (int j = yl; j < yr; j++) {
                selected[i][j] = true;
            }
        }
    }

    int area = 0;

    for (int i = 0; i < size(x_list) - 1; i++) {
        for (int j = 0; j < size(y_list) - 1; j++) {
            if (selected[i][j]) {
                area += (x_list[i + 1] - x_list[i]) * (y_list[j + 1] - y_list[j]);
            }
        }
    }

    if (area % 100 == 0) {
        cout << area / 100 << '\n';
    }
    else {
        SETP(2);
        cout << area * 0.01 << '\n';
    }

    return 0;
}
