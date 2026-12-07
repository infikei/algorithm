// Solve 2026-08-01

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

int vote[100001];

int main() {
    FASTIO;

    int n, q;
    cin >> n >> q;
    map<int, set<int>> mp;

    {
        set<int> st;
        mp[0] = st;

        for (int u = 1; u <= n; u++) {
            mp[0].insert(u);
        }
    }

    while (q-- > 0) {
        int cmd;
        cin >> cmd;

        if (cmd == 0) {
            int u, v;
            cin >> u >> v;

            mp[vote[u]].erase(u);
            vote[u] += v;
            mp[vote[u]].insert(u);
        }
        else {
            int v;
            cin >> v;

            if (mp.find(v) == mp.end() || mp[v].empty()) {
                cout << "None" << '\n';
            }
            else {
                for (int u : mp[v]) {
                    cout << u << ' ';
                }

                cout << '\n';
            }
        }
    }

    return 0;
}
