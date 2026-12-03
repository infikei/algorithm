// Solve 2026-11-29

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

    string s, r;
    cin >> s >> r;
    int n = size(s);
    int m = size(r);
    vector<int> cnt(10);
    vector<int> cnt_rm(10);

    for (char c : s) {
        cnt[c - '0']++;
    }

    for (char c : r) {
        cnt_rm[c - '0']++;
    }

    string ans;
    int prv_idx = -1;

    for (int i = 0; i < n - m; i++) {
        // cout << '\n';
        // cout << i << "th loop" << '\n';

        for (int d = 9; d >= 0; d--) {
            int nxt_idx = -1;

            for (int j = prv_idx + 1; j < n; j++) {
                if (s[j] == '0' + d) {
                    nxt_idx = j;
                    break;
                }
            }

            if (nxt_idx == -1) continue;

            // cout << "d = " << d << " / ";
            // cout << "nxt_idx = " << nxt_idx << '\n';

            vector<int> cnt_tmp(10);

            for (int j = prv_idx + 1; j < nxt_idx; j++) {
                cnt_tmp[s[j] - '0']++;
            }

            bool flag = true;

            for (int dd = 0; dd <= 9; dd++) {
                if (cnt_tmp[dd] > cnt_rm[dd]) {
                    flag = false;
                    break;
                }
            }

            if (cnt[d] - 1 < cnt_rm[d]) {
                flag = false;
            }

            if (!flag) continue;

            ans.push_back('0' + d);
            cnt[d]--;

            for (int d = 0; d <= 9; d++) {
                cnt[d] -= cnt_tmp[d];
                cnt_rm[d] -= cnt_tmp[d];
            }

            prv_idx = nxt_idx;

            // for (int x = 1; x <= 4; x++) {
            //     cout << cnt[x] << ' ';
            // }
            // cout << '\n';
            // for (int x = 1; x <= 4; x++) {
            //     cout << cnt_rm[x] << ' ';
            // }
            // cout << '\n';
            break;
        }
    }

    cout << ans << '\n';
    return 0;
}
