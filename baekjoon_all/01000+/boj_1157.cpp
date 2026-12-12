// Solve 2022-06-05
// Update 2026-12-10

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

int cnt[26];

int main() {
    FASTIO;

    string word;
    cin >> word;

    for (char& c : word) {
        if ('a' <= c && c <= 'z') {
            cnt[c - 'a']++;
        }
        else {
            cnt[c - 'A']++;
        }
    }

    int mx = 0;
    char mx_char = '?';

    for (int i = 0; i < 26; i++) {
        if (cnt[i] > mx) {
            mx = cnt[i];
            mx_char = 'A' + i;
        }
        else if (cnt[i] == mx) {
            mx_char = '?';
        }
    }

    cout << mx_char << '\n';
    return 0;
}
