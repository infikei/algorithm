// Solve 2026-12-06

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

int values[100001];
vector<int> adj_values[100001];

int main() {
    FASTIO;

    int n, m;
    cin >> n >> m;

    for (int u = 1; u <= n; u++) {
        cin >> values[u];
    }

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj_values[u].push_back(values[v]);
        adj_values[v].push_back(values[u]);
    }

    int mn = 2000000000;

    for (int u = 1; u <= n; u++) {
        sort(adj_values[u].begin(), adj_values[u].end());

        int l = 0;
        int r = size(adj_values[u]) - 1;

        while (l < r) {
            int cur = adj_values[u][l] + adj_values[u][r];
            mn = min(mn, abs(cur));

            if (cur > 0) {
                r--;
            }
            else if (cur < 0) {
                l++;
            }
            else {
                cout << 0 << '\n';
                return 0;
            }
        }
    }

    cout << mn << '\n';
    return 0;
}
