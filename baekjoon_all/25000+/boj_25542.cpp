// Solve 2026-12-22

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

int n, l;
string words[20];

bool check_diff(string& s, string& t) {
    int cnt = 0;

    for (int i = 0; i < l; i++) {
        if (s[i] != t[i]) {
            if (++cnt >= 2) {
                return false;
            }
        }
    }

    return true;
}

bool check_all(string& s) {
    for (int i = 0; i < n; i++) {
        if (!check_diff(words[i], s)) {
            return false;
        }
    }

    return true;
}

int main() {
    FASTIO;

    cin >> n >> l;

    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    for (int j = 0; j < l; j++) {
        for (char c = 'A'; c <= 'Z'; c++) {
            string s = words[n - 1];
            s[j] = c;

            if (check_all(s)) {
                cout << s << '\n';
                return 0;
            }
        }
    }

    cout << "CALL FRIEND" << '\n';
    return 0;
}
