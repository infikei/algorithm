// Solve 2026-07-31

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

vector<int> pos[500001];
int x[500001];
int s[500001];

int main() {
    FASTIO;

    int n, k1, k2;
    cin >> n >> k1 >> k2;

    for (int id = 1; id <= n; id++) {
        cin >> x[id] >> s[id];

        pos[0].push_back(x[id]);
        pos[s[id]].push_back(x[id]);
    }

    for (int i = 0; i <= n; i++) {
        sort(pos[i].begin(), pos[i].end());
    }

    for (int id = 1; id <= n; id++) {
        int cnt = -1;
        cnt += upper_bound(pos[s[id]].begin(), pos[s[id]].end(), x[id] + k1) - lower_bound(pos[s[id]].begin(), pos[s[id]].end(), x[id] - k1);
        cnt += upper_bound(pos[0].begin(), pos[0].end(), x[id] + k2) - lower_bound(pos[0].begin(), pos[0].end(), x[id] - k2);
        cnt -= upper_bound(pos[s[id]].begin(), pos[s[id]].end(), x[id] + k2) - lower_bound(pos[s[id]].begin(), pos[s[id]].end(), x[id] - k2);
        cout << cnt << ' ';
    }

    cout << '\n';
    return 0;
}
