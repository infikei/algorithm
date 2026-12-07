// Solve 2026-07-27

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

    int q;
    cin >> q;
    set<int> st;

    while (q-- > 0) {
        char cmd;
        int v;
        cin >> cmd >> v;

        if (cmd == 'i') {
            st.insert(v);
        }
        else if (cmd == 'r') {
            st.erase(v);
        }
        else {
            auto it = st.find(v);

            if (it == st.end()) {
                cout << "NOPE" << '\n';
                continue;
            }

            if (size(st) == 1) {
                cout << "UNIQUE" << '\n';
                continue;
            }

            auto nxt = it;
            nxt++;

            if (it == st.begin()) {
                cout << *nxt << '\n';
                continue;
            }

            auto prv = it;
            prv--;

            if (nxt == st.end()) {
                cout << *prv << '\n';
                continue;
            }

            int ldiff = v - *prv;
            int rdiff = *nxt - v;

            if (ldiff <= rdiff) {
                cout << *prv << '\n';
            }
            else {
                cout << *nxt << '\n';
            }
        }
    }

    return 0;
}
