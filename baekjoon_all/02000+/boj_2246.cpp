// Solve 2026-12-03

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

int d[10000];
int c[10000];

int main() {
    FASTIO;

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> d[i] >> c[i];
    }

    int cnt = 0;

    for (int i = 0; i < n; i++) {
        bool flag = true;

        for (int j = 0; j < n; j++) {
            if (d[j] < d[i] && c[j] <= c[i]) {
                flag = false;
                break;
            }
        }

        if (!flag) continue;

        for (int j = 0; j < n; j++) {
            if (d[j] <= d[i] && c[j] < c[i]) {
                flag = false;
                break;
            }
        }

        if (!flag) continue;

        cnt++;
    }

    cout << cnt << '\n';
    return 0;
}
