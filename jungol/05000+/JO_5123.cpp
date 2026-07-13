// Solve 2026-07-13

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

    string s;
    cin >> s;

    vector<int> a_idx;

    for (int i = 0; i < size(s); i++) {
        if (s[i] == 'A') {
            a_idx.push_back(i);
        }
    }

    int ans = 0;
    int c_cnt = 0;

    for (int i = size(s) - 1; i >= 0; i--) {
        if (s[i] == 'B') {
            while (!a_idx.empty() && a_idx.back() > i) {
                a_idx.pop_back();
            }

            if (!a_idx.empty()) {
                a_idx.pop_back();
                ans++;
            }
            else if (c_cnt > 0) {
                c_cnt--;
                ans++;
            }
        }
        else if (s[i] == 'C') {
            c_cnt++;
        }
    }

    cout << ans << '\n';
    return 0;
}
