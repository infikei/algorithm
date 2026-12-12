// Solve 2026-12-09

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

ll sum_of_power(int n) {
    if (n >= 60) {
        return 1000000000000000100LL;
    }

    return (1LL << (n + 1)) - 1;
}

int main() {
    FASTIO;

    ll n, k;
    cin >> n >> k;
    string ans;
    ll sp = sum_of_power(n - 1);

    if (k > 3 * sp) {
        cout << "NIE" << '\n';
        return 0;
    }

    if (k <= sp) {
        ans.push_back('a');
        k--;
    }
    else if (k <= 2 * sp) {
        ans.push_back('b');
        k -= 1 + sp;
    }
    else {
        ans.push_back('c');
        k -= 1 + 2 * sp;
    }

    int dep = 0;

    while (k > 0) {
        dep++;
        sp = sum_of_power(n - dep - 1);
        string cur_char = ans.back() == 'a' ? "bc" : (ans.back() == 'b' ? "ac" : "ab");

        if (k <= sp) {
            ans.push_back(cur_char[0]);
            k--;
        }
        else {
            ans.push_back(cur_char[1]);
            k -= 1 + sp;
        }
    }

    cout << ans << '\n';
    return 0;
}
