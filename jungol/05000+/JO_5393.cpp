// Solve 2026-07-26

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

    int n;
    cin >> n;

    ll cnt = 0;
    map<string, int> counter;

    for (int i = 0; i < n; i++) {
        string city, state;
        cin >> city >> state;

        city = city.substr(0, 2);

        if (city != state) {
            cnt += counter[state + city];
        }

        counter[city + state]++;
    }

    cout << cnt << '\n';
    return 0;
}
